#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521990.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_14093d640.h"
#include "americas/src/sub_story/game/renderer/renderer_1409820c0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1414bbd40.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bc290.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/animation/animation_141828350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd010.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/network/network_141b6cae0.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/task/ai_14205cd80.h"
#include "americas/src/sub_story/game/audio/audio_14207edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5920.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/audio/audio_1433ea1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4540.h"
#include "americas/src/sub_story/game/task/ai_1435077f0.h"
#include "americas/src/sub_story/game/task/ai_1436fc4e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2510.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144395ec0.h"
#include "americas/src/sub_story/game/task/ai_14439b440.h"
#include "americas/src/sub_story/game/physics/physics_14445bfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7690.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/task/ai_14500d7f0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14597fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6220.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"

void sub_1441af7e0(void)
{
    struct s_1421b9400_0 *v1;

    sub_140b938b0();
    sub_1414bc2f0(((struct s_140b90a20_0 *)(&g_14a94ade8)));
    sub_140b8e0a0(((struct s_140003fc0_0 *)(&g_14a94aca0)));
    sub_140b8e350(1, 1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff038));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1499ff038 = 0;
    return;
}

uint64_t sub_1441af840(struct s_1441af840_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1441af840_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_28[16];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        a1->f0x0_64 = 0x1ffff00000000;
        return 0x1ffff00000000;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0x0_64 = 0x1ffff00000000;
        return 0x1ffff00000000;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x0_64 = 0x1ffff00000000;
        return 0x1ffff00000000;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        a1->f0x0_64 = 0x1ffff00000000;
        return 0x1ffff00000000;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v8 = ((char *)(v6)) + v7;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
    sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(v8)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
    }
    a1->f0x0_64 = 0x1ffff00000000;
    return 0x1ffff00000000;
}

void sub_1441af900(uint8_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14a94add0;
    if (__builtin_expect(!!((v1 & 1) == a1), 0)) {
        return;
    }
    *(uint8_t *)&g_14a94add0 = (v1 & 0xfe) | a1;
    sub_1414bbd40(); return;
}

void sub_1441af920(void *a1, struct s_1400d0320_1 *a2)
{
    sub_1400d0320(((struct s_140095710_0 *)(*(uint64_u *)a1)), a2, 0); return;
}

uint64_t sub_1441af930(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_1441af930_32 *v4;
    struct s_1441af930_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4448d6ca);
    }
    v4 = ((struct s_1441af930_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4448d6ca);
    }
    v5 = ((struct s_1441af930_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4448d6ca);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x4448d6ca);
        }
        v5 = ((struct s_1441af930_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x4448d6ca);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0x4448d6ca);
}

int8_t sub_1441af9f0(struct s_1441af9f0_0 *a1)
{
    struct s_1441af9f0_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint8_t local_28[32];

    if (a1->f0x30_8 != 4) {
        return 0;
    }
    if ((a1->f0xb0_8 & 0x20) != 0) {
        return 0;
    }
    v1 = (struct s_1441af9f0_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x53_8 & 0x10) == 0) {
        VCALL(a1, 70)(a1, local_28);
        v2 = 1;
        v3 = v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28);
        if (as_f32((uint32_t)v3) >= 0.3f || as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) >= 0.3f) {
            return v2;
        }
        return as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 0.3f;
    }
    return 0;
}

void *sub_1441afa70(struct s_14439b440_0 *a1, uint64_t a2, void *a3)
{
    void *rbx;
    uint128_t v1;
    struct s_14057c6d0_0 *v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_1441afa70_32 *v5;
    uint32_t v6;
    bool v8;
    uint8_t local_8098[64];
    uint128_t local_8058;
    uint128_t local_8048;
    uint8_t local_8038[32768];

    __chkstk();
    v1 = *(uint128_t *)a3;
    v2 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_8058 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_8048 = v1;
    v3 = (uint32_t)sub_14057b070(v2, &local_8048, &local_8058, ((uint64_t)(local_8038)), 4096, 0x95d1f172, 1);
    if (v3 < 1) {
        rbx = NULL;
        return rbx;
    }
    v4 = 0;
    do {
        v5 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_8098 + (v4 << 3) + 96)));
        v6 = v5->f0x70_32;
        if ((uint8_t)sub_140d56bf0(v6) != 0) goto continue_b6;
        if ((uint8_t)sub_1453ff470(v6) != 0) goto continue_b6;
        v7 = sub_144f1fce0(v5->f0x4c_16, 0);
        if ((uint8_t)sub_140bae8d0(v5, (uint16_t)v7, 1) == 0) {
            v8 = (uint8_t)sub_14439b440(a1, a2, v5) == 0;
            rbx = v8 ? (void *)v5 : rbx;
            if (v8) {
                return rbx;
            }
        }
    continue_b6:
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    rbx = NULL;
    return rbx;
}

int32_t sub_1441afb50(uint16_t a1, int32_t a2)
{
    if (a2 < 0) {
        return sub_1441afb60(a1);
    }
    return a2;
}

int32_t sub_1441afb60(uint16_t a1)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a94add8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a1 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a94ade0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint16_u *)(((char *)(v13)) + (v15 << 6)) != a1) goto continue_1441afbf2;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0xffffffff;
                }
                return *(uint32_u *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 1040 + ((v15 & 0xf) << 6) + 28);
            continue_1441afbf2:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v18 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v18;
}

void sub_1441afc40(struct s_1441afc40_0 *a1, void *a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t local_58;
    uint128_t local_48;

    sub_1414bbe20(a1);
    a1->f0x1_8 = 1;
    local_58 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    sub_144dc3790(&local_58, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    a1->f0x4_8 = a3;
    a1->f0x8_32 = 0x40000000;
    a1->f0x2a80_64 = (uint64_t)a4;
    v1 = ((char *)((void *)a1)) + 0x2a70;
    if ((uint64_t)a1 == 0x14a948250) {
        return;
    }
    sub_14546b690(v1, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0))); return;
}

int8_t sub_1441afcf0(struct s_1441afcf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm2;
    uint64_t rax;
    uint8_t v1, v2;

    v1 = a1->f0x0_8;
    for (;;) {
        if (v1 > 10) goto continue_b14;
        switch ((uint64_t)v1) {
        case 0:
            ((void (*)(FD_ANYARGS))sub_1441b10d0)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 1:
            rax = sub_1441b1fb0(a1);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 2:
            rax = sub_1441b2120(a1);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 3:
            ((void (*)(FD_ANYARGS))sub_1441b2550)(a1, a2, xmm2,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 4:
            ((void (*)(FD_ANYARGS))sub_1441b2950)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_1441b2e60)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            break;
        case 6:
            ((void (*)(FD_ANYARGS))sub_1441b2f00)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 7:
            ((void (*)(FD_ANYARGS))sub_1441b3210)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 8:
            ((void (*)(FD_ANYARGS))sub_1441b3500)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 9:
            ((void (*)(FD_ANYARGS))sub_1441b35a0)(a1, a2, a3, a4,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        case 10:
            ((void (*)(FD_ANYARGS))sub_1441b3a40)(a1,   &rax);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            xmm2 = __clobbered_xmm2;
            break;
        default:
            __unreachable();
        }
    continue_b14:
        v2 = a1->f0x0_8;
        rax = (rax & 0xffffffffffffff00) | v2;
        if (v1 != v2) {
            v1 = rax;
        } else {
            break;
        }
    }
    return v2;
}

uint64_t sub_1441afda0(uint8_t a1)
{
    uint32_t v1, v46, v48, v50, v56, v63, v84, v87, v88, v92, v95, v96, v100, v103, v104, v107, v110,
        v111;
    float v2, v18, v20, v23, v24, v25, v44, v65;
    struct s_1441afda0_32 *v3, *v7;
    void *v4, *v32, *v51, *v53, *v86, *v94, *v102, *v109;
    uint64_t v5, v6, v26, v47, v52, v85, v89, v91, v93, v97, v101, v105, v108, v112;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v30, v31, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v54, v55, v57, v60, v61, v62, v64, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v99;
    struct s_1441afda0_33 *v27;
    struct s_1441afda0_34 *v28;
    struct s_1441afda0_35 *v29;
    struct s_1441afda0_41 *v45;
    struct s_1441afda0_42 *v49;
    struct s_1441afda0_36 *v58;
    struct s_1441b0ae0_0 *v59;
    struct s_1441b0bd0_0 *v82;
    struct s_1441b0bd0_0 *v90;
    struct s_1441b0bd0_0 *v98;
    struct s_1441b0bd0_0 *v106;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1 == 0) {
        v1 = *(uint32_u *)&g_14a94ac94;
        if (v1 == 0) {
            v2 = 0.0f;
            v3 = NULL;
        } else {
            v4 = *(ptr_u *)&g_14a94ac98;
            v5 = (uint64_t)v1 << 3;
            v6 = 0;
            v2 = 0.0f;
            v3 = NULL;
            do {
                v7 = ((struct s_1441afda0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL || v7->f0x6_8 != 0) goto continue_b11;
                if ((uint8_t)sub_140bc10f0(v7->f0x29c0_32, v7->f0x2a14_16) == 0) goto continue_b11;
                sub_140b90790(((char *)((void *)v7)) + 0x29c0, ((struct s_1401a1ca0_37 *)(&local_278)));
                sub_14520bd90(local_1b8);
                v8 = v_fsub32x4(local_278, *(uint128_u *)&local_1b8[48]);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(rsqrtps(v11), v8);
                sub_1451fccf0(local_1b8);
                v13 = *(uint128_t *)local_1b8;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fmul32x4(v12, v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v13));
                local_268 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                sub_144dc3790(&local_268, &local_278);
                sub_140b90790(((char *)((void *)v7)) + 0x29c0, ((struct s_1401a1ca0_37 *)(&local_1c8)));
                v18 = v7->f0x8_f32;
                v19 = v_fsub32x4(local_278, local_1c8);
                v20 = v18 * v18;
                v21 = v_fmul32x4(v19, v19);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v22) - v20;
                v24 = f32_max_x86(as_f32((uint32_t)(insert128(v22, as_u32(v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v23);
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) + (v24 + v24) / v20;
                if (v2 == 0.0f || v25 > v2) {
                    sub_14120d200(((struct s_140da6a30_33 *)(&g_14a945520)), ((struct s_140da6a30_33 *)(((char *)((void *)v7)) + 0x29c0)));
                    *(uint128_t *)&g_14a945750 = *(uint128_t *)(((char *)((void *)v7)) + 0x2950);
                    v2 = v25;
                    v3 = v7;
                }
            continue_b11:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v26 = ((uint64_t)(sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x7f7b4b54)));
        if (v26 != 0) {
            v27 = (struct s_1441afda0_33 *)sub_1436fc4e0(((void *)(v26)));
            v28 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v29 = (struct s_1441afda0_35 *)sub_144f1ba00(v28->f0xc_32, ((void *)(v28->f0x10_64)), v27->f0x54_16);
            if (v29 != NULL) {
                if ((v29->f0x3a_8 & 2) != 0) {
                    sub_140b90790(v27, ((struct s_1401a1ca0_37 *)(&local_278)));
                    sub_14520bd90(local_1b8);
                    v30 = v_fsub32x4(local_278, *(uint128_u *)&local_1b8[48]);
                    sub_1451fccf0(local_1b8);
                    v31 = *(uint128_t *)local_1b8;
                    v32 = *(ptr_u *)&g_14a94acc0;
                    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(rsqrtps(v35), v31);
                    *(uint128_t *)local_1b8 = v36;
                    local_128 = *(uint128_t *)(((char *)(v32)) + 112);
                    sub_144dc3790(&local_128, &local_278);
                    sub_140b90790(v27, ((struct s_1401a1ca0_37 *)(&local_1d8)));
                    if (__builtin_expect(!!(v2 != 0.0f), 1)) {
                        v37 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = v_fsub32x4(local_278, local_1d8);
                        v41 = v_fmul32x4(v36, v_fcmp_olt32x4(0, v39) & v_fmul32x4(v30, rsqrtps(v39)));
                        v42 = v_fmul32x4(v40, v40);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = as_f32((uint32_t)v43) + -4.0f;
                        if (!(f32_fma(f32_max_x86(as_f32((uint32_t)(insert128(v43, as_u32(v44), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v44), 0.5f, as_f32((uint32_t)v41) + 0.1f + as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3))) > v2)) goto L_b20;
                    }
                    sub_14120d200(((struct s_140da6a30_33 *)(&g_14a945520)), v27);
                    *(uint128_t *)&g_14a945750 = 0;
                    v45 = (struct s_1441afda0_41 *)sub_140b908e0(*(uint32_u *)&g_14a945520);
                    if (__builtin_expect(!!(v45 == NULL), 1)) {
                        return (uint64_t)v45;
                    }
                    v46 = v45->f0x48_32;
                    if (v46 == 0) {
                        return (uint64_t)v45;
                    }
                    v47 = 0;
                    for (;;) {
                        v48 = *(uint32_u *)(((char *)((void *)v45)) + (v47 << 2) + 40);
                        if ((v48 & 0x3f8000) == 0x110000) break;
                        v47 = v47 + 1;
                        if (__builtin_expect(!!(v46 == v47), 1)) {
                            return (uint64_t)v45;
                        }
                    }
                    v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
                    v50 = v48 & 0x7fff;
                    v51 = (void *)v49->f0x0_64;
                    if (((v51 == NULL) | ((~*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & v49->f0x30_32) != 0)) != 0) {
                        return (uint64_t)v45;
                    }
                    v53 = *(ptr_u *)&g_14a94acc0;
                    v52 = v50 * v49->f0x8_32;
                    if (v53 == NULL) {
                        v54 = 0;
                    } else {
                        local_138 = *(uint128_t *)(((char *)(v53)) + 112);
                        sub_144dc3790(&local_138, &local_278);
                        v54 = local_278;
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v45,   &v55);
                    v56 = *(uint32_u *)(((char *)(v51)) + v52);
                    sub_140b90990(v45, &local_108);
                    sub_144f92060(((uint64_t)(v45)), ((struct s_1401a1ca0_37 *)(&local_118)));
                    v57 = local_118;
                    local_158 = local_108;
                    local_148 = v57;
                    local_168 = v54;
                    v45 = (struct s_1441afda0_41 *)sub_140b90930(&local_f8, &local_148, &local_158, v56, ((uint64_t)(&local_168)));
                    *(uint128_t *)&g_14a945530 = local_f8;
                    *(uint32_u *)&g_14a945540 = v55;
                    return (uint64_t)v45;
                }
            }
        }
    L_b20:
        if (v3 == NULL) {
            if ((uint8_t)sub_140bc10f0(*(uint32_u *)&g_14a9455d0, *(uint16_u *)&g_14a945624) == 0) {
                sub_1441b0c60();
            } else {
                *(uint128_t *)&g_14a9455e0 = *(uint128_t *)(sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156)) + 1600);
            }
            return ((uint64_t)(sub_14120d200(((struct s_140da6a30_33 *)(&g_14a945520)), ((struct s_140da6a30_33 *)(&g_14a9455d0)))));
        }
    } else {
        sub_14120d200(((struct s_140da6a30_33 *)(&g_14a945520)), ((struct s_140da6a30_33 *)(&g_14a94abc0)));
        *(uint128_t *)&g_14a945760 = *(uint128_t *)&g_14a94ab50;
        *(uint8_t *)&g_14a94adbd = 1;
        v3 = (struct s_1441afda0_32 *)&g_14a948200;
    }
    sub_140b8e0a0(((struct s_140003fc0_0 *)(&g_14a94aca0)));
    v58 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    v45 = (struct s_1441afda0_41 *)sub_144da6540(v58->f0x9c_32);
    if (v45 == NULL) {
        return (uint64_t)v45;
    }
    v45 = ((struct s_140090fb0_0 *)(*(ptr_u *)(((char *)((void *)v45)) + 4224)));
    if (v45 == NULL || *(uint64_u *)(((char *)((void *)v45)) + 224) == 0) {
        return (uint64_t)v45;
    }
    v59 = (struct s_1441b0ae0_0 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(*(uint32_u *)v3->f0x2a78_64);
    v60 = *(uint128_t *)(((char *)((void *)v3)) + 0x2960);
    if (__builtin_expect(!!(v3->f0x4_8 == 0), 0)) {
        v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v61 = v_fsub32x4(*(uint128_t *)&g_14a945530, v60);
    local_178 = *(uint128_t *)(((char *)((void *)v58)) + 112);
    sub_144dc3790(&local_178, local_1b8);
    v62 = v_shuffle32x4(v61, (uint128_t)*(uint32_u *)&local_1b8[8], 0, 1, 4, 3);
    v63 = 0;
    for (;;) {
        v64 = (uint32_t)sub_1441b0ae0(v59, v63);
        v65 = f32_fma(0.017453292f, *(float_u *)(v3->f0x2a78_64 + 48), 1.5707964f + *(float_u *)&g_14a945540);
        v66 = (uint128_t)as_u32(v65 * 0.63661975f);
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v_ftosi_rtz32x4(v_fadd32x4(v67, (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v69 = v_sitof32x4(v68);
        v70 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v69, v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
        v74 = v68 & u128(0x100000001, 0x100000001);
        v75 = v_select32x4(v_eq32x4(v74, 0), v73, v72);
        v76 = v_select32x4(v_sub32x4(0, v74), v73, v72);
        v77 = v_select32x4(v_eq32x4(v_sub32x4(v68, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
        v78 = v_fmul32x4(v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v79 = v_fmul32x4(0x3f800000, v_shuffle32x4(v77, v77, 1, 0, 7, 7));
        v80 = v_fadd32x4(v78, v79);
        v81 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v80, v80, 0, 0, 6, 5), v_fsub32x4(v79, v78), 5, 1, -1, 3), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
        v82 = (struct s_1441b0bd0_0 *)sub_144f97130(0x2a90);
        sub_145bb6220(((struct s_145bb6220_0 *)(v82)));
        v83 = v_fsub32x4(v62, v81);
        local_1e8 = v60;
        local_1f8 = v83;
        sub_1441b0bd0(v82, &local_1f8, &local_1e8, 0, 0);
        v84 = *(uint32_u *)&g_14a94aca4;
        if (v84 != *(uint32_u *)&g_14a94aca0) {
            v85 = v84;
            v86 = *(ptr_u *)&g_14a94aca8;
        } else {
            v87 = (v84 < 2 ? 1 : v84 >> 1) + v84;
            v86 = (void *)sub_144d9c140(8, (uint64_t)v87 << 3);
            v88 = *(uint32_u *)&g_14a94aca4;
            if (v88 != 0) {
                memcpy(v86, ((void *)(*(uint64_u *)&g_14a94aca8)), (uint64_t)v88 << 3);
            }
            v89 = *(uint64_u *)&g_14a94aca8;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            *(ptr_u *)&g_14a94aca8 = v86;
            *(uint32_u *)&g_14a94aca0 = v87;
            v85 = *(uint32_u *)&g_14a94aca4;
        }
        *(uint32_u *)&g_14a94aca4 = v85 + 1;
        *(ptr_u *)(((char *)(v86)) + ((uint64_t)(uint32_t)v85 << 3)) = v82;
        v90 = (struct s_1441b0bd0_0 *)sub_144f97130(0x2a90);
        sub_145bb6220(((struct s_145bb6220_0 *)(v90)));
        v91 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        local_208 = v60;
        local_218 = v83;
        sub_1441b0bd0(v90, &local_218, &local_208, v91, ((uint64_t)(v82)));
        v92 = *(uint32_u *)&g_14a94aca4;
        if (v92 != *(uint32_u *)&g_14a94aca0) {
            v93 = v92;
            v94 = *(ptr_u *)&g_14a94aca8;
        } else {
            v95 = (v92 < 2 ? 1 : v92 >> 1) + v92;
            v94 = (void *)sub_144d9c140(8, (uint64_t)v95 << 3);
            v96 = *(uint32_u *)&g_14a94aca4;
            if (v96 != 0) {
                memcpy(v94, ((void *)(*(uint64_u *)&g_14a94aca8)), (uint64_t)v96 << 3);
            }
            v97 = *(uint64_u *)&g_14a94aca8;
            if (v97 != 0) {
                sub_144d9c130(v97);
            }
            *(ptr_u *)&g_14a94aca8 = v94;
            *(uint32_u *)&g_14a94aca0 = v95;
            v93 = *(uint32_u *)&g_14a94aca4;
        }
        *(uint32_u *)&g_14a94aca4 = v93 + 1;
        *(ptr_u *)(((char *)(v94)) + ((uint64_t)(uint32_t)v93 << 3)) = v90;
        v98 = (struct s_1441b0bd0_0 *)sub_144f97130(0x2a90);
        sub_145bb6220(((struct s_145bb6220_0 *)(v98)));
        v99 = v_fadd32x4(v81, v62);
        local_228 = v60;
        local_238 = v99;
        sub_1441b0bd0(v98, &local_238, &local_228, 0, 0);
        v100 = *(uint32_u *)&g_14a94aca4;
        if (v100 != *(uint32_u *)&g_14a94aca0) {
            v101 = v100;
            v102 = *(ptr_u *)&g_14a94aca8;
        } else {
            v103 = (v100 < 2 ? 1 : v100 >> 1) + v100;
            v102 = (void *)sub_144d9c140(8, (uint64_t)v103 << 3);
            v104 = *(uint32_u *)&g_14a94aca4;
            if (v104 != 0) {
                memcpy(v102, ((void *)(*(uint64_u *)&g_14a94aca8)), (uint64_t)v104 << 3);
            }
            v105 = *(uint64_u *)&g_14a94aca8;
            if (v105 != 0) {
                sub_144d9c130(v105);
            }
            *(ptr_u *)&g_14a94aca8 = v102;
            *(uint32_u *)&g_14a94aca0 = v103;
            v101 = *(uint32_u *)&g_14a94aca4;
        }
        *(uint32_u *)&g_14a94aca4 = v101 + 1;
        *(ptr_u *)(((char *)(v102)) + ((uint64_t)(uint32_t)v101 << 3)) = v98;
        v106 = (struct s_1441b0bd0_0 *)sub_144f97130(0x2a90);
        sub_145bb6220(((struct s_145bb6220_0 *)(v106)));
        local_248 = v60;
        local_258 = v99;
        sub_1441b0bd0(v106, &local_258, &local_248, v91, ((uint64_t)(v98)));
        v107 = *(uint32_u *)&g_14a94aca4;
        if (v107 != *(uint32_u *)&g_14a94aca0) {
            v108 = v107;
            v109 = *(ptr_u *)&g_14a94aca8;
        } else {
            v110 = (v107 < 2 ? 1 : v107 >> 1) + v107;
            v109 = (void *)sub_144d9c140(8, (uint64_t)v110 << 3);
            v111 = *(uint32_u *)&g_14a94aca4;
            if (v111 != 0) {
                memcpy(v109, ((void *)(*(uint64_u *)&g_14a94aca8)), (uint64_t)v111 << 3);
            }
            v112 = *(uint64_u *)&g_14a94aca8;
            if (v112 != 0) {
                sub_144d9c130(v112);
            }
            *(ptr_u *)&g_14a94aca8 = v109;
            *(uint32_u *)&g_14a94aca0 = v110;
            v108 = *(uint32_u *)&g_14a94aca4;
        }
        v45 = (struct s_1441afda0_41 *)(uint64_t)(uint32_t)v108;
        *(uint32_u *)&g_14a94aca4 = v108 + 1;
        *(ptr_u *)(((char *)(v109)) + ((uint64_t)v45 << 3)) = v106;
        if (__builtin_expect(!!(v63 == 2), 1)) {
            return (uint64_t)v45;
        }
        v63 = v63 + 1;
    }
}

void sub_1441b09a0(void)
{
    struct s_1441b09a0_32 *v1;
    uint64_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint16_u *)&g_14a9454c4 = 0;
    sub_1441b0a50();
    if ((uint8_t)sub_140bc10f0(*(uint32_u *)&g_14a945520, *(uint16_u *)&g_14a945574) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a94adbc == 1) {
        v1 = (struct s_1441b09a0_32 *)sub_1404e2c40(*(uint32_u *)&g_14a945524);
        if (v1 == NULL || v1->f0x30_8 != 2) {
            return;
        }
    }
    v2 = *(uint64_u *)&g_14ab56e38;
    if (v2 != 0) {
        *(uint8_t *)&g_14a9454c6 = 1;
        *(ptr_u *)local_30 = (void *)&g_14a9453a0;
        *(uint64_u *)&local_30[8] = v2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1441b0a80;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_1441b0a50(void)
{
    uint64_t v1;

    v1 = sub_140bc10f0(*(uint32_u *)&g_14a945520, *(uint16_u *)&g_14a945574);
    if ((uint8_t)v1 == 0) {
        return sub_1441afda0(0);
    }
    return v1;
}

int32_t sub_1441b0a80(struct s_1441b0a80_0 *a1)
{
    struct s_1441b0a80_33 *v1;
    struct s_1441b0a80_34 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1441b0a80_33 *)a1->f0x0_64;
    v2 = (struct s_1441b0a80_34 *)sub_144da10f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        v3 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 16);
        if (v3 != 0) {
            sub_14120d200(((struct s_140da6a30_33 *)(v3 + 1120)), ((struct s_140da6a30_33 *)(((char *)((void *)v1)) + 384)));
        }
    }
    v4 = sub_1414bc1b0(((struct s_140da6a30_33 *)(((char *)((void *)v1)) + 384)));
    v1->f0x126_8 = 0;
    return v4;
}

float sub_1441b0ae0(struct s_1441b0ae0_0 *a1, uint32_t a2)
{
    struct s_1441b0ae0_32 *v1;
    struct s_1441b0ae0_34 *v2;
    void *v3, *v5;
    struct s_1441b0ae0_35 *v4;
    float v6;
    uint128_t v7;
    uint32_t v8;

    v1 = (struct s_1441b0ae0_32 *)sub_1420b5920();
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1441b0ae0_34 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x928_64;
    }
    v4 = (struct s_1441b0ae0_35 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL || v3 == NULL) {
        return 0.0f;
    }
    v5 = (void *)v4->f0x928_64;
    if (v5 == NULL) {
        return 0.0f;
    }
    if (a1 == NULL) {
        v6 = 0.275f;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x9b3abb7d)   == 0) {
        v6 = 0.275f;
    } else {
        v6 = a1->f0x1e8_f32 + 0.275f;
    }
    v7 = VCALL(v3, 8)(v3);
    v8 = as_u32(f32_fma(v6, (float)(int32_t)(a2 + 1), as_f32((uint32_t)v7)) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5)));
    return as_f32(v8);
}

void sub_1441b0bd0(struct s_1441b0bd0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    local_28 = 0;
    sub_1441afc40(((struct s_1414bbe20_0 *)(a1)), &local_28, a4, ((void *)(v1)));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    local_48 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fadd32x4(local_38, *(uint128_u *)a3);
    a1->f0x6_8 = 1;
    sub_14546b690(((char *)((void *)a1)) + 0x2a70, ((struct s_1400016d0_33 *)(sub_1420b5920()))); return;
}

void sub_1441b0c60(void)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t v4, v7;
    struct s_1441b0c60_32 *v5;
    uint64_t v6, v9, v26, v27;
    struct s_1441b0c60_33 *v8;
    float v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_348[129];
    uint8_t local_2c0[40];
    uint8_t local_298[128];
    uint8_t local_1f0[258];

    sub_1414bc1b0(((struct s_140da6a30_33 *)(&g_14a9455d0)));
    v1 = *(uint32_u *)&g_14a9453bc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9453c0;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    v4 = 1;
    for (;;) {
        v5 = (struct s_1441b0c60_32 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(*(uint32_u *)v2);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x9b3abb7d)   != 0) {
                *(uint16_u *)local_1f0 = 0;
                *(uint8_t *)&local_1f0[2] = v4;
                *(uint16_u *)&local_1f0[72] = 0;
                *(v256_u *)&local_1f0[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1f0[112] = 0;
                *(v256_u *)&local_1f0[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f0[120] = v256(0, 0, 0, 0);
                ((struct class_146713e68 *)((struct class_146713e68 *)local_298))->ctor(((struct s_1453576a0_0 *)(local_1f0)));
                v6 = *(uint64_u *)&g_14a94acc0;
                sub_144ed0120(local_1f0, 0, ((void *)(v6)));
                *(uint8_t *)&local_298[94] = v4;
                v7 = (uint8_t)sub_140fa97a0(((struct s_1400cacd0_33 *)(v5)), ((struct s_140b9e800_0 *)(local_1f0)), v6);
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
                    v9 = sub_144e63d10(v8->f0x9c_32);
                    v10 = as_f32((uint32_t)sub_140440d80(v8));
                    v11 = (uint128_t)as_u32(v10 * 0.63661975f);
                    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                    v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v14 = v_sitof32x4(v13);
                    v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
                    v16 = v_fmul32x4(v15, v15);
                    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
                    v18 = v13 & u128(0x100000001, 0x100000001);
                    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
                    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
                    *(uint64_u *)local_348 = 0x1ffff0001ffff;
                    *(uint64_u *)&local_348[78] = 0;
                    v22 = v_fmul32x4(0x3f80000000000000, v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    *(v256_u *)&local_348[48] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_348[88] = 0xffffffff;
                    *(uint64_u *)&local_348[120] = 0;
                    *(uint64_u *)&local_348[110] = 0;
                    *(uint128_t *)&local_348[96] = 0;
                    *(uint8_t *)&local_348[128] = 1;
                    *(uint128_t *)&local_2c0[24] = 0;
                    *(uint128_u *)local_2c0 = 0;
                    v23 = v_fmul32x4(0x3f80000000000000, v_select32x4(v_eq32x4(v_sub32x4(v13, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    *(uint128_t *)&local_348[16] = *(uint128_t *)(v9 + 1600);
                    v24 = (uint32_t)v23;
                    v25 = v_fsub32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22);
                    *(uint32_u *)&local_348[32] = (uint32_t)as_u128(atan2f(v_shuffle32x4(v25, v25, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v22) + as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3))));
                    *(uint16_u *)&local_348[84] = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v5->f0x8_32, 0);
                    sub_14120d200(((struct s_140da6a30_33 *)(&g_14a9455d0)), ((struct s_140da6a30_33 *)(local_348)));
                    sub_14141d420(((struct s_140003fc0_0 *)(local_2c0)));
                    *(uint32_u *)&local_348[100] = 0;
                    v26 = *(uint64_u *)&local_348[104];
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    v4 = 1;
                }
                *(ptr_u *)local_298 = (void *)&g_146713e68;
                *(uint32_u *)&local_298[116] = 0;
                v27 = *(uint64_u *)&local_298[120];
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                v2 = ((char *)(v2)) + 4;
                if ((v7 | (v2 == v3)) == 0) continue;
                break;
            }
        }
        v2 = ((char *)(v2)) + 4;
        if (v2 == v3) break;
    }
    return;
}

void sub_1441b10d0(struct s_1441b10d0_0 *a1)
{
    uint64_t rbp;
    struct s_1441b10d0_32 *v1;
    uint64_t v2, v3, v20, v21, v22, v23, v30, v34, v44, v45, v54, v55, v56, v57, v59, v63, v66, v67, v68,
        v69, v78, v84, v93, v94, v95, v96, v98, v102, v104, v105, v107, v109, v110, v120, v121;
    uint8_t v4, v64;
    uint32_t v5, v29, v41, v49, v83, v108;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26, v27, v28, v42, v50, v51, v70,
        v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v113, v114, v115, v116, v117, v119, v123;
    void *v7, *v24, *v61, *v100, *v111, *v112, *v118;
    struct s_1441b10d0_33 *v19, *v53, *v60, *v62;
    v256_t v25, v31, v32, v33, v35, v36, v37, v38, v39, v52, v85, v86, v87, v88, v89, v90;
    struct s_1441b10d0_35 *v40;
    struct s_14017dc60_0 *v43;
    struct s_1441b10d0_36 *v46, *v48;
    struct s_1441b10d0_37 *v47;
    uint16_t v58, v97;
    struct s_1441b10d0_39 *v65, *v92, *v99, *v101;
    struct s_1441b10d0_40 *v71;
    struct s_1441b10d0_42 *v91;
    bool v103;
    struct s_1441b10d0_44 *v106;
    struct s_140ddcd00_0 *v122;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint8_t local_fa8[64];
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_ef8[40];
    uint8_t local_ed0[1320];
    uint8_t local_9a8[183];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[176];
    uint8_t local_398[224];
    uint8_t local_2b8[572];

    if (a1->f0x4_8 == 1) {
        v1 = (struct s_1441b10d0_32 *)a1->f0x2a80_64;
        if (v1 != NULL) {
            if (v1->f0x0_8 == 0) {
                return;
            }
            if (v1->f0x5e_16 != 0) {
                v2 = 32;
                v3 = 0;
                do {
                    if ((uint8_t)sub_1441b9b60(*(uint32_u *)(v1->f0x40_64 + v2)) == 0) {
                        v4 = 11;
                        a1->f0x0_8 = v4;
                        return;
                    }
                    v3 = v3 + 1;
                    v2 = v2 + 64;
                } while (v3 < *(uint16_u *)(a1->f0x2a80_64 + 94));
            }
            a1->f0x2a80_64 = 0;
        }
    }
    v5 = a1->f0x60_32 - 3;
    if (v5 < 2) {
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v7 = *(ptr_u *)&g_14a94acc0;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0), 1)) {
            local_f38 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_f38, &local_f08);
            v8 = v_fsub32x4(v6, local_f08);
        } else {
            v8 = *(uint128_t *)(((char *)(v7)) + 80);
        }
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v10 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(rsqrtps(v13), v10);
        if (a1->f0x4_8 != 1) {
            v15 = a1->f0x8_32;
            v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14, v9);
        } else {
            v17 = v_shuffle64x2(v9, v9, 1, 2);
            v18 = a1->f0x8_32;
            v16 = v_shuffle32x4(v9, insert128(v17, as_u32(as_f32((uint32_t)v17) + -1.2f), 0, 32), 0, 1, 4, 3);
            v9 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14, v16);
        }
        sub_144e71130(a1->f0x58_32);
        a1->f0x5e_16 = 0;
        a1->f0x60_32 = 0;
        v19 = (struct s_1441b10d0_33 *)a1->f0x40_64;
        if (v19 != NULL) {
            memset(v19, 0, (uint32_t)a1->f0x5c_16 << 6);
            if (a1->f0x5c_16 != 0) {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = a1->f0x40_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < a1->f0x5c_16);
            }
            if (a1->f0x40_64 != 0) {
                sub_144ec6720();
                v23 = a1->f0x40_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a1->f0x40_64 = 0;
                sub_144ec6670();
                a1->f0x64_8 = 0;
            }
        }
        a1->f0x5c_16 = 8;
        v24 = *(ptr_u *)&g_14a94acc0;
        v25 = *(v256_u *)(((char *)(v24)) + 80);
        *(v256_u *)local_fa8 = *(v256_u *)(((char *)(v24)) + 64);
        *(v256_u *)&local_fa8[16] = v25;
        v26 = *(uint128_t *)(((char *)(v24)) + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_fa8[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        sub_140135d00(&local_fa8[16], &local_fa8[32]);
        v28 = *(uint128_u *)&local_fa8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)&local_398[192] = 0;
        *(uint128_t *)&local_fa8[16] = v28;
        *(uint128_t *)&local_fa8[48] = v9;
        *(uint128_u *)&local_398[200] = 0;
        *(ptr_u *)&local_398[216] = local_2b8;
        *(uint32_u *)&local_398[208] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_14544efc0(((struct s_14544efc0_0 *)(local_ef8)));
        if (*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3) {
            memcpy(local_8e8, local_ef8, 1552);
        } else {
            v29 = *(uint32_u *)&local_ef8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_ef8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v29 != 0) {
                v30 = (uint64_t)v29 << 2;
                if (v29 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v29;
                }
                memcpy(local_8c0, local_ed0, v30);
                *(uint32_u *)&local_8e8[36] = v29;
            }
            v31 = *(v256_u *)&local_ed0[1024];
            v32 = *(v256_u *)&local_ed0[1101];
            v33 = *(v256_u *)&local_ed0[1088];
            v34 = *(uint64_u *)&local_ed0[1176];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_ed0[1056];
            v35 = *(v256_u *)&local_ed0[1144];
            *(v256_u *)&local_8c0[1101] = v32;
            *(v256_u *)&local_8c0[1088] = v33;
            *(v256_u *)&local_8c0[1024] = v31;
            v36 = *(v256_u *)&local_ed0[1192];
            *(uint64_u *)&local_448[32] = v34;
            *(v256_u *)local_448 = v35;
            v37 = *(v256_u *)&local_ed0[1224];
            *(v256_u *)&local_448[48] = v36;
            v38 = *(v256_u *)&local_ed0[1256];
            *(v256_u *)&local_448[80] = v37;
            v39 = *(v256_u *)&local_ed0[1288];
            *(v256_u *)&local_448[112] = v38;
            *(v256_u *)&local_448[144] = v39;
            memcpy(local_398, local_9a8, 144);
            v40 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_9a8[144]));
            *(ptr_u *)&local_398[144] = v40;
            if (v40 != NULL) {
                v41 = atomic_add32((uint64_t)&v40->f0x3c_32, 1);
            }
            v42 = *(uint128_u *)&local_9a8[152];
            *(uint128_u *)&local_398[167] = *(uint128_u *)&local_9a8[167];
            *(uint128_u *)&local_398[152] = v42;
        }
        v43 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_9a8[144]));
        *(ptr_u *)local_8e8 = local_448;
        if (v43 != NULL) {
            sub_14017dc60(v43, 1);
            v44 = *(uint64_u *)local_8e8;
        } else {
            v44 = (uint64_t)local_448;
        }
        *(uint32_u *)&local_2b8[568] = 256;
        v45 = v44 + 31;
        *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
        *(uint64_u *)(v44 + 8) = sub_1452b3730(256);
        v46 = ((struct s_14002eb40_35 *)(*(ptr_u *)&g_14a94acb8));
        v47 = (struct s_1441b10d0_37 *)sub_144febb80(local_8e8);
        v48 = (struct s_1441b10d0_36 *)v47->f0x140_64;
        if (__builtin_expect(!!(v48 != v46), 0)) {
            if (v46 != NULL) {
                v49 = atomic_add32((uint64_t)&v46->f0x3c_32, 1);
                v48 = (struct s_1441b10d0_36 *)v47->f0x140_64;
            }
            if (v48 != NULL) {
                sub_14017dc60(v48, 1);
            }
            v47->f0x140_64 = (uint64_t)v46;
        }
        v50 = *(uint128_t *)local_fa8;
        v51 = *(uint128_t *)&local_fa8[32];
        v52 = *(v256_u *)local_fa8;
        *(v256_u *)(((char *)((void *)v47)) + 144) = *(v256_u *)&local_fa8[32];
        *(v256_u *)(((char *)((void *)v47)) + 112) = v52;
        *(uint128_t *)(((char *)((void *)v47)) + 48) = v50;
        *(uint128_t *)(((char *)((void *)v47)) + 64) = v28;
        *(uint128_t *)(((char *)((void *)v47)) + 80) = v51;
        *(uint128_t *)(((char *)((void *)v47)) + 96) = v16;
        v47->f0x15c_32 = 1;
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x2a70_64)), 0);
        *(uint64_u *)&local_8c0[1096] = 0x20020c4;
        *(uint64_u *)local_ef8 = 0;
        *(ptr_u *)&local_ef8[8] = (void *)sub_1441b68c0;
        sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_ef8);
        *(ptr_u *)&local_398[200] = ((char *)((void *)a1)) + 64;
        if (__builtin_expect(!!(a1->f0x60_32 == 3), 0)) {
            sub_144e71130(a1->f0x58_32);
            a1->f0x5e_16 = 0;
            a1->f0x60_32 = 0;
            v53 = (struct s_1441b10d0_33 *)a1->f0x40_64;
            if (v53 == NULL) goto L_b109;
            memset(v53, 0, (uint32_t)a1->f0x5c_16 << 6);
            if (a1->f0x5c_16 != 0) {
                v54 = 0;
                v55 = 42;
                do {
                    v54 = v54 + 1;
                    v56 = a1->f0x40_64 + v55;
                    *(uint64_u *)(v56 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v56 = 0;
                    *(uint16_u *)(v56 - 2) = 0xffff;
                    v55 = v55 + 64;
                } while (v54 < a1->f0x5c_16);
            }
        }
        v57 = a1->f0x40_64;
        if (__builtin_expect(!!(v57 == 0), 0)) {
        L_b109:
            sub_144ec6720();
            v58 = a1->f0x5c_16;
            v59 = (uint32_t)v58 << 6;
            v60 = (struct s_1441b10d0_33 *)sub_144f97130(v59);
            if (__builtin_expect(!!(v58 != 0 && v60 != NULL), 1)) {
                v61 = ((char *)((void *)v60)) + v59;
                v62 = v60;
                do {
                    *(v256_u *)(((char *)((void *)v62)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v62 = v256(0, 0, 0, 0);
                    v62->f0x20_64 = 0xffffffff00000000;
                    v62->f0x28_16 = 0xffff;
                    v62 = ((struct s_1400dd220_37 *)(((char *)((void *)v62)) + 64));
                } while (v62 != v61);
            }
            a1->f0x40_64 = (uint64_t)v60;
            sub_144ec6670();
            a1->f0x64_8 = 1;
            v57 = a1->f0x40_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v57)), a1->f0x5c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 64;
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_398[212] = 0;
        v63 = *(uint64_u *)&local_398[216];
        if ((uint64_t)local_2b8 != v63 && v63 != 0) {
            sub_144d9c130(v63);
        }
        *(uint32_u *)&local_398[208] = 6;
        *(uint64_u *)&local_398[216] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    }
    if (a1->f0x4_8 != 0) {
        v64 = 1;
    } else if (a1->f0x88_32 - 3 > 1) {
        sub_144e71130(a1->f0x80_32);
        a1->f0x86_16 = 0;
        a1->f0x88_32 = 0;
        v65 = (struct s_1441b10d0_39 *)a1->f0x68_64;
        if (v65 != NULL) {
            memset(v65, 0, (uint32_t)a1->f0x84_16 << 6);
            if (a1->f0x84_16 != 0) {
                v66 = 0;
                v67 = 42;
                do {
                    v66 = v66 + 1;
                    v68 = a1->f0x68_64 + v67;
                    *(uint64_u *)(v68 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v68 = 0;
                    *(uint16_u *)(v68 - 2) = 0xffff;
                    v67 = v67 + 64;
                } while (v66 < a1->f0x84_16);
            }
            if (a1->f0x68_64 != 0) {
                sub_144ec6720();
                v69 = a1->f0x68_64;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                a1->f0x68_64 = 0;
                sub_144ec6670();
                a1->f0x8c_8 = 0;
            }
        }
        a1->f0x84_16 = 8;
        v70 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v71 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v70, 0)) & 7) != 0) {
            local_f48 = *(uint128_t *)(((char *)((void *)v71)) + 112);
            sub_144dc3790(&local_f48, &local_f18);
            v72 = v_fsub32x4(v70, local_f18);
        } else {
            v72 = *(uint128_t *)(((char *)((void *)v71)) + 80);
        }
        v73 = v_shuffle32x4(v72, 0, 0, 1, 6, 3);
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fcmp_olt32x4(0, v76) & v_fmul32x4(rsqrtps(v76), v73);
        v78 = sub_144e63d10(v71->f0x9c_32);
        v79 = *(uint128_t *)(*(uint64_u *)&g_14a94acb8 + 32);
        if (v78 == 0) {
            local_f58 = *(uint128_t *)(((char *)((void *)v71)) + 112);
            v80 = sub_144dc3790(&local_f58, local_8e8);
        } else {
            v80 = *(uint128_t *)(v78 + 1600);
            *(uint128_t *)local_8e8 = v80;
        }
        v81 = v_fadd32x4(v_shuffle32x4(v80, v79, -1, -1, 7, -1), *(uint128_u *)local_8e8);
        v82 = a1->f0x8_32;
        *(uint32_u *)&local_398[192] = 0;
        *(uint128_u *)&local_398[200] = 0;
        *(ptr_u *)&local_398[216] = local_2b8;
        *(uint32_u *)&local_398[208] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_ef8)));
        if (*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3) {
            memcpy(local_8e8, local_ef8, 1296);
        } else {
            v83 = *(uint32_u *)&local_ef8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_ef8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v83 != 0) {
                v84 = (uint64_t)v83 << 2;
                if (v83 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v83;
                }
                memcpy(local_8c0, local_ed0, v84);
                *(uint32_u *)&local_8e8[36] = v83;
            }
            v85 = *(v256_u *)&local_ed0[1056];
            v86 = *(v256_u *)&local_ed0[1088];
            v87 = *(v256_u *)&local_ed0[1024];
            *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_ed0[1101];
            *(v256_u *)&local_8c0[1088] = v86;
            *(v256_u *)&local_8c0[1056] = v85;
            v88 = *(v256_u *)&local_ed0[1144];
            v89 = *(v256_u *)&local_ed0[1176];
            *(v256_u *)&local_8c0[1024] = v87;
            *(v256_u *)local_448 = v88;
            *(v256_u *)&local_448[32] = v89;
            v90 = *(v256_u *)&local_ed0[1224];
            *(v256_u *)&local_448[64] = *(v256_u *)&local_ed0[1208];
            *(v256_u *)&local_448[80] = v90;
        }
        *(ptr_u *)local_8e8 = local_448;
        *(uint32_u *)&local_2b8[568] = 256;
        *(uint8_t *)&local_448[31] = (*(uint8_t *)&local_448[31] & 0xfc) | 2;
        *(uint64_u *)&local_448[8] = sub_1452b3730(256);
        v91 = (struct s_1441b10d0_42 *)sub_144febb80(local_8e8);
        *(uint128_t *)local_ef8 = v81;
        *(uint128_t *)local_fa8 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
        *(uint128_t *)&local_ef8[16] = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v77, v81);
        sub_1453159b0(v91, local_ef8, local_fa8);
        v91->f0x60_8 = 1;
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x2a70_64)), 0);
        *(uint64_u *)local_ef8 = 0;
        *(uint64_u *)&local_8c0[1096] = 0x20020c4;
        *(ptr_u *)&local_ef8[8] = (void *)sub_1441b68c0;
        sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_ef8);
        *(ptr_u *)&local_398[200] = ((char *)((void *)a1)) + 104;
        if (__builtin_expect(!!(a1->f0x88_32 == 3), 0)) {
            sub_144e71130(a1->f0x80_32);
            a1->f0x86_16 = 0;
            a1->f0x88_32 = 0;
            v92 = (struct s_1441b10d0_39 *)a1->f0x68_64;
            if (v92 == NULL) goto L_b119;
            memset(v92, 0, (uint32_t)a1->f0x84_16 << 6);
            if (a1->f0x84_16 != 0) {
                v93 = 0;
                v94 = 42;
                do {
                    v93 = v93 + 1;
                    v95 = a1->f0x68_64 + v94;
                    *(uint64_u *)(v95 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v95 = 0;
                    *(uint16_u *)(v95 - 2) = 0xffff;
                    v94 = v94 + 64;
                } while (v93 < a1->f0x84_16);
            }
        }
        v96 = a1->f0x68_64;
        if (__builtin_expect(!!(v96 == 0), 0)) {
        L_b119:
            sub_144ec6720();
            v97 = a1->f0x84_16;
            v98 = (uint32_t)v97 << 6;
            v99 = (struct s_1441b10d0_39 *)sub_144f97130(v98);
            if (__builtin_expect(!!(v97 != 0 && v99 != NULL), 1)) {
                v100 = ((char *)((void *)v99)) + v98;
                v101 = v99;
                do {
                    *(v256_u *)(((char *)((void *)v101)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v101 = v256(0, 0, 0, 0);
                    v101->f0x20_64 = 0xffffffff00000000;
                    v101->f0x28_16 = 0xffff;
                    v101 = ((struct s_1400dd220_37 *)(((char *)((void *)v101)) + 64));
                } while (v101 != v100);
            }
            a1->f0x68_64 = (uint64_t)v99;
            sub_144ec6670();
            a1->f0x8c_8 = 1;
            v96 = a1->f0x68_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v96)), a1->f0x84_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 104;
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_398[212] = 0;
        v102 = *(uint64_u *)&local_398[216];
        if ((uint64_t)local_2b8 != v102 && v102 != 0) {
            sub_144d9c130(v102);
        }
        *(uint32_u *)&local_398[208] = 6;
        *(uint64_u *)&local_398[216] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
        v64 = a1->f0x4_8;
        rbp = (uint64_t)local_448;
    } else {
        v64 = 0;
    }
    v103 = a1->f0x88_32 == 4;
    if (__builtin_expect(!!(a1->f0x60_32 != 4 || ((v103 | v64) & 1) == 0), 0)) {
        return;
    }
    v4 = 11;
    if (a1->f0x5e_16 == 0) {
        a1->f0x0_8 = v4;
        return;
    }
    v104 = 0;
    v105 = 0;
    for (;;) {
        v106 = (struct s_1441b10d0_44 *)sub_14540d1f0(*(uint32_u *)(a1->f0x40_64 + v104 + 32));
        if ((uint8_t)sub_1441b9b90(a1, ((struct s_14069b400_1 *)(a1->f0x40_64 + v104))) != 0) break;
        if (__builtin_expect(!!(v106 != NULL && v106->f0x30_8 != 1), 0)) {
            if ((uint8_t)sub_140ddcd00(v106) == 0) goto continue_1441b1b95;
        }
        a1->f0x0_8 = 11;
        sub_1441b4050(((struct s_1414bbe70_0 *)(((char *)((void *)a1)) + 64)), a1);
        a1->f0x0_8 = v4;
        return;
    continue_1441b1b95:
        v105 = v105 + 1;
        if (v105 >= a1->f0x5e_16) {
            a1->f0x0_8 = v4;
            return;
        }
        v104 = v104 + 64;
    }
    a1->f0x29a0_64 = (uint64_t)v106;
    v107 = a1->f0x40_64 + (v105 << 6);
    v108 = *(uint32_u *)(v107 + 32);
    v109 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v108 << 4);
    if (*(uint16_u *)(v109 + 8) != (uint16_t)(v108 >> 16)) {
        v110 = 0;
    } else {
        v110 = *(uint64_u *)v109;
    }
    a1->f0x29a8_64 = v110;
    v111 = ((char *)((void *)a1)) + 0x2950;
    *(uint128_t *)v111 = *(uint128_t *)v107;
    v112 = ((char *)((void *)a1)) + 0x2960;
    *(uint128_t *)v112 = *(uint128_t *)(v107 + 16);
    a1->f0x2968_32 = 0;
    v113 = *(uint128_t *)v112;
    v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    *(uint128_t *)v112 = v_fcmp_olt32x4(0, v116) & v_fmul32x4(rsqrtps(v116), v113);
    v117 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v118 = *(ptr_u *)&g_14a94acc0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v117, 0)) & 7) != 0) {
        local_f68 = *(uint128_t *)(((char *)(v118)) + 112);
        sub_144dc3790(&local_f68, &local_f28);
        v119 = v_fsub32x4(v117, local_f28);
    } else {
        v119 = *(uint128_t *)(((char *)(v118)) + 80);
    }
    if (a1->f0x86_16 == 0) {
        v4 = 1;
        a1->f0x0_8 = v4;
        return;
    }
    v120 = 32;
    v121 = 0;
    do {
        v122 = (struct s_140ddcd00_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x68_64 + v120));
        if (v122 == NULL) goto continue_b94;
        local_fc8 = *(uint128_t *)(((char *)((void *)v122)) + 112);
        sub_144dc3790(&local_fc8, &local_fb8);
        if ((uint64_t)v122 == a1->f0x29a0_64) goto continue_b94;
        v123 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v111, local_fb8), v119);
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))))) {
            if ((uint8_t)sub_140ddcd00(v122) != 0) {
                a1->f0x0_8 = v4;
                return;
            }
        }
    continue_b94:
        v121 = v121 + 1;
        v120 = v120 + 64;
    } while (v121 < a1->f0x86_16);
    v4 = 1;
    a1->f0x0_8 = v4;
    return;
}

uint64_t sub_1441b1fb0(struct s_1441b1fb0_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v14, *v15;
    float v5;
    uint128_t v6, v7, v10, v11, v16, v17, v18, v19, v20, v21;
    uint64_t v8, v9, v12;
    int32_t v13;

    v1 = a1->f0x354_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1441b9080(a1);
        v3 = a1->f0x354_32;
        if (v3 == 0) {
            v4 = ((char *)((void *)a1)) + 0x2960;
            v5 = 1.0f;
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 0x2950);
            v7 = *(uint128_t *)v4;
            goto L_b12;
        }
        v2 = v3;
    }
    v8 = v2;
    v9 = (v8 << 4) + (v8 << 6);
    v4 = NULL;
    do {
        if (*(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v4 + 928) != 4) {
            return (uint64_t)v4;
        }
        v4 = ((char *)(v4)) + 80;
    } while (v9 != (uint64_t)v4);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 0x2950);
    v4 = ((char *)((void *)a1)) + 0x2960;
    v11 = *(uint128_t *)v4;
    v12 = 0;
    v7 = v11;
    v6 = v10;
    v13 = 1;
    do {
        v14 = ((char *)((void *)a1)) + v12;
        if (*(uint16_u *)(((char *)(v14)) + 926) == 0) goto continue_b9;
        v15 = *(ptr_u *)(((char *)(v14)) + 896);
        v16 = *(uint128_t *)v15;
        v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, v10), v11), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.05f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) & 0x7fffffff)), 0)) {
            v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(v15)) + 16));
            v6 = v_fadd32x4(v16, v6);
            v13 = v13 + 1;
        }
    continue_b9:
        v12 = v12 + 80;
    } while (v9 != v12);
    v5 = (float)v13;
L_b12:
    v19 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v20 = rcpps(v19);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
    *(uint128_t *)(((char *)((void *)a1)) + 0x2950) = v_fmul32x4(v21, v6);
    if (a1->f0x4_8 != 0) {
        *(uint128_t *)v4 = v_fmul32x4(v21, v7);
    }
    a1->f0x0_8 = 2;
    return (uint64_t)v4;
}

uint64_t sub_1441b2120(struct s_1441b2120_0 *a1)
{
    void *rbx;
    uint32_t v1, v7;
    uint64_t v2, v8, v17, v18, v19, v20, v22, v26, v29, v30, v31;
    uint128_t v3, v4, v5, v6;
    v256_t v9, v10, v11, v12, v13, v14;
    void *v15, *v24;
    struct s_1441b2120_35 *v16, *v23, *v25;
    uint16_t v21, v28;
    uint8_t v27;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = a1->f0xb0_32;
    if (__builtin_expect(!!(v1 - 3 < 2), 1)) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a94acb8 + 44);
        v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 0x2960), *(uint128_u *)(((char *)((void *)a1)) + 0x2950));
        *(uint32_u *)&local_418[368] = 0;
        v5 = v_shuffle64x2(v4, v4, 1, 2);
        v6 = v_shuffle32x4(v_shuffle32x4(v4, insert128(v5, as_u32(as_f32((uint32_t)v5) + -1000.0f), 0, 32), 0, 1, 4, 3), v4, 0, 1, 2, 4);
        *(uint128_u *)&local_418[376] = 0;
        *(ptr_u *)&local_418[392] = local_288;
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
        if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
            memcpy(local_8b8, local_da8, 1264);
        } else {
            v7 = *(uint32_u *)&local_da8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_da8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 2;
                if (v7 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v7;
                }
                memcpy(local_890, local_d80, v8);
                *(uint32_u *)&local_8b8[36] = v7;
            }
            v9 = *(v256_u *)&local_d80[1024];
            v10 = *(v256_u *)&local_d80[1101];
            v11 = *(v256_u *)&local_d80[1088];
            *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
            v12 = *(v256_u *)&local_d80[1144];
            *(v256_u *)&local_890[1101] = v10;
            *(v256_u *)&local_890[1088] = v11;
            *(v256_u *)&local_890[1024] = v9;
            v13 = *(v256_u *)&local_d80[1176];
            *(v256_u *)local_418 = v12;
            v14 = *(v256_u *)&local_d80[1192];
            *(v256_u *)&local_418[32] = v13;
            *(v256_u *)&local_418[48] = v14;
        }
        *(ptr_u *)local_8b8 = local_418;
        v15 = (void *)sub_144febb80(local_8b8);
        local_dc8 = v6;
        local_db8 = v4;
        sub_1451ae4b0(v15, &local_db8, &local_dc8);
        *(uint64_u *)&local_890[1096] = 20;
        *(ptr_u *)&local_418[376] = ((char *)((void *)a1)) + 144;
        if (a1->f0xb0_32 == 3) {
            sub_144e71130(a1->f0xa8_32);
            a1->f0xae_16 = 0;
            a1->f0xb0_32 = 0;
            v16 = (struct s_1441b2120_35 *)a1->f0x90_64;
            if (v16 == NULL) goto L_b31;
            memset(v16, 0, (uint32_t)a1->f0xac_16 << 6);
            if (a1->f0xac_16 != 0) {
                v17 = 0;
                v18 = 42;
                do {
                    v17 = v17 + 1;
                    v19 = a1->f0x90_64 + v18;
                    *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v19 = 0;
                    *(uint16_u *)(v19 - 2) = 0xffff;
                    v18 = v18 + 64;
                } while (v17 < a1->f0xac_16);
            }
        }
        v20 = a1->f0x90_64;
        if (v20 == 0) {
        L_b31:
            sub_144ec6720();
            v21 = a1->f0xac_16;
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_1441b2120_35 *)sub_144f97130(v22);
            if (v21 != 0 && v23 != NULL) {
                v24 = ((char *)((void *)v23)) + v22;
                v25 = v23;
                do {
                    *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v25 = v256(0, 0, 0, 0);
                    v25->f0x20_64 = 0xffffffff00000000;
                    v25->f0x28_16 = 0xffff;
                    v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
                } while (v25 != v24);
            }
            a1->f0x90_64 = (uint64_t)v23;
            sub_144ec6670();
            a1->f0xb4_8 = 1;
            v20 = a1->f0x90_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v20)), a1->f0xac_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = ((char *)((void *)a1)) + 144;
        sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v26 = *(uint64_u *)&local_418[392];
        if (__builtin_expect(!!((uint64_t)local_288 != v26 && v26 != 0), 1)) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
        v2 = a1->f0xb0_32;
        rbx = ((char *)((void *)a1)) + 144;
    }
    if ((uint32_t)v2 != 4) {
        return v2;
    }
    if (a1->f0xae_16 == 0) {
        v27 = 11;
    } else {
        v28 = a1->f0xac_16;
        v27 = 3;
        if (v28 == 0) {
            a1->f0x0_8 = v27;
            return v2;
        }
        v29 = (uint32_t)v28 << 6;
        v30 = 0;
        for (;;) {
            v31 = a1->f0x90_64 + v30;
            v2 = sub_140aaaec0(*(uint32_u *)(v31 + 32));
            if (v2 == 0 || v2 == a1->f0x29a0_64) break;
            v30 = v30 + 64;
            if (v29 == v30) {
                a1->f0x0_8 = v27;
                return v2;
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 0x2980) = *(uint128_t *)v31;
    }
    a1->f0x0_8 = v27;
    return v2;
}

void sub_1441b2550(struct s_1441b2550_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6, v7, v8, v12, v25, v27, v28, v29, v30, v41;
    struct s_1441b2550_32 *v5;
    uint16_t v9;
    struct s_1441b2550_33 *v10, *v11;
    uint128_t v13, v16, v17, v18, v19, v20, v21, v22, v23, v31, v33, v34, v35, v36, v37, v38, v39;
    float v14, v32;
    void *v15;
    struct s_1441b2550_34 *v24;
    struct s_1441b2550_35 *v26;
    struct s_1441b2550_36 *v40;
    struct s_1441b2550_37 *v42;
    uint8_t local_109[1];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1441b7760(a1);
        v3 = a1->f0xc4_32;
        if (v3 == 0) {
            a2 = __clobbered_rdx;
            a3 = __clobbered_xmm2;
            goto L_b40;
        }
        v2 = v3;
        a3 = __clobbered_xmm2;
        a2 = __clobbered_rdx;
    }
    v4 = v2;
    v5 = ((struct s_1441b2550_32 *)(((char *)((void *)a1)) + 208));
    v6 = (v4 << 4) + (v4 << 6);
    v7 = (uint64_t)a1 + v6 + 208;
    v8 = 0;
    do {
        if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)a1)) + v8 + 272) != 4), 1)) {
            return;
        }
        v8 = v8 + 80;
    } while (v6 != v8);
    do {
        v9 = v5->f0x3e_16;
        if (v9 == 0) goto continue_b37;
        *(ptr_u *)local_e8 = local_109;
        *(ptr_u *)&local_e8[8] = (void *)sub_1441b8b50;
        *(ptr_u *)&local_e8[16] = (void *)sub_140004380;
        v10 = (struct s_1441b2550_33 *)v5->f0x20_64;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_14115f210(v10, ((char *)((void *)v10)) + ((uint32_t)v9 << 6), v9, ((struct s_140007b80_0 *)(local_e8)));
        if (__builtin_expect(!!(v5->f0x3e_16 == 0), 0)) {
            a3 = __clobbered_xmm2;
            a2 = __clobbered_rdx;
            goto continue_b37;
        }
        v11 = (struct s_1441b2550_33 *)v5->f0x20_64;
        v12 = sub_140aaaec0(v11->f0x20_32);
        if (v12 != a1->f0x29a0_64) {
            v13 = 0;
        } else {
            v13 = *(uint128_t *)v11;
            v14 = v11->f0x8_f32 - a1->f0x2988_f32;
            if (v14 > a1->f0x2990_f32) {
                a1->f0x2990_f32 = v14;
                *(uint128_t *)(((char *)((void *)a1)) + 0x2970) = v13;
            }
            v15 = ((char *)((void *)v5)) + 16;
            v16 = v_fsub32x4(v13, *(uint128_u *)v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0025000002f) {
                v19 = *(uint128_t *)v15;
                local_c8 = v13;
                local_b8 = v19;
                sub_1441b76a0(a1, &local_c8, &local_b8);
            }
            if (v5->f0x3e_16 == 1) {
                v20 = v_fsub32x4(v13, *(uint128_u *)v5);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0025000002f) {
                    v23 = *(uint128_t *)v5;
                    local_108 = v13;
                    local_f8 = v23;
                    sub_1441b76a0(a1, &local_108, &local_f8);
                }
            }
            v24 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
            v25 = (((uint64_t)v11->f0xc_32 << 32) | v11->f0x1c_32) & v24->f0x10_64;
            if (__builtin_expect(!!(v25 >= v24->f0x18_32), 0)) {
                v25 = 0;
            }
            v26 = (struct s_1441b2550_35 *)sub_144dd7690(*(uint32_u *)(v24->f0x20_64 + v24->f0x1c_32 * v25 + 64));
            if (v26 != NULL) {
                a1->f0x29b0_32 = a1->f0x29b0_32 | v26->f0x28_32;
            }
        }
        if (__builtin_expect(!!(v5->f0x3e_16 < 2), 0)) {
            a3 = __clobbered_xmm2;
            a2 = __clobbered_rdx;
            goto continue_b37;
        }
        v27 = 96;
        v28 = 1;
        do {
            v29 = v5->f0x20_64 + v27;
            v30 = sub_140aaaec0(*(uint32_u *)v29);
            if (__builtin_expect(!!(v30 == a1->f0x29a0_64), 1)) {
                v31 = *(uint128_t *)(v29 - 32);
                v32 = *(float_u *)(v29 - 24) - a1->f0x2988_f32;
                if (v32 > a1->f0x2990_f32) {
                    a1->f0x2990_f32 = v32;
                    *(uint128_t *)(((char *)((void *)a1)) + 0x2970) = v31;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                    v33 = v_fsub32x4(v31, v13);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0025000002f) {
                        local_98 = v13;
                        local_a8 = v31;
                        sub_1441b76a0(a1, &local_a8, &local_98);
                    }
                }
                if (v28 == (uint32_t)v5->f0x3e_16 - 1) {
                    v36 = v_fsub32x4(v31, *(uint128_u *)v5);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0025000002f) {
                        v39 = *(uint128_t *)v5;
                        local_108 = v31;
                        local_f8 = v39;
                        sub_1441b76a0(a1, &local_108, &local_f8);
                    }
                }
                v40 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v41 = (((uint64_t)*(uint32_u *)(v29 - 20) << 32) | *(uint32_u *)(v29 - 4)) & v40->f0x10_64;
                if (__builtin_expect(!!(v41 >= v40->f0x18_32), 0)) {
                    v41 = 0;
                }
                v42 = (struct s_1441b2550_37 *)sub_144dd7690(*(uint32_u *)(v40->f0x20_64 + v40->f0x1c_32 * v41 + 64));
                if (v42 == NULL) {
                    v13 = v31;
                } else {
                    a1->f0x29b0_32 = a1->f0x29b0_32 | v42->f0x28_32;
                    v13 = v31;
                }
            }
            v28 = v28 + 1;
            v27 = v27 + 64;
        } while (v28 < v5->f0x3e_16);
        a3 = __clobbered_xmm2;
        a2 = __clobbered_rdx;
    continue_b37:
        v5 = ((struct s_1441b2550_32 *)(((char *)((void *)v5)) + 80));
    } while ((uint64_t)v5 != v7);
L_b40:
    sub_1441b7ce0(a1, a2, a3);
    sub_1441b8720(a1);
    a1->f0x0_8 = 4;
    return;
}

void sub_1441b2950(struct s_1441b2950_0 *a1)
{
    uint32_t v1;
    struct s_1441b2950_32 *v2;
    uint64_t v3, v4, v9, v12, v15, v18, v19, v20, v25, v27, v28, v32, v36, v38;
    uint128_t v5, v7, v8, v11, v21, v29, v30, v31, v33, v34, v35, v41, v42, v43, v46, v47, v48, v49, v52,
        v53, v54, v55;
    float v6, v45, v50, v51, v56, v57;
    void *v10, *v13, *v22, *v23, *v24, *v37, *v39, *v40;
    struct s_1441b2950_33 *v14;
    struct s_1441b2950_34 *v16;
    uint16_t v17;
    struct s_1441b2950_35 *v26;
    bool v44;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x5e4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((struct s_140352cc0_34 *)(((char *)((void *)a1)) + 1520));
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        local_120 = (uint64_t)a1 + v3 + 1520;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + v4 + 1584) != 4) {
                return;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v5 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        do {
            v6 = a1->f0x2994_f32;
            v7 = *(uint128_t *)v2;
            v8 = *(uint128_t *)(((char *)((void *)v2)) + 16);
            if (v2->f0x3e_16 == 0) {
                v9 = 0;
                v10 = NULL;
            } else {
                v11 = *(uint128_t *)v2->f0x20_64;
                v12 = sub_144d9c140(16, 16);
                *(uint128_t *)v12 = v11;
                v13 = (void *)v2->f0x20_64;
                v14 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v15 = (((uint64_t)*(uint32_u *)(((char *)(v13)) + 12) << 32) | *(uint32_u *)(((char *)(v13)) + 28)) & v14->f0x10_64;
                if (__builtin_expect(!!(v15 >= v14->f0x18_32), 0)) {
                    v15 = 0;
                }
                v16 = (struct s_1441b2950_34 *)sub_144dd7690(*(uint32_u *)(v14->f0x20_64 + v14->f0x1c_32 * v15 + 64));
                if (v16 != NULL) {
                    a1->f0x29b0_32 = a1->f0x29b0_32 | v16->f0x28_32;
                }
                v17 = v2->f0x3e_16;
                local_128 = v12;
                if (v17 < 2) {
                    v9 = 1;
                } else {
                    v18 = 16;
                    v19 = 1;
                    v9 = 1;
                    do {
                        v20 = v18 << 2;
                        v21 = *(uint128_t *)(((char *)(v13)) + v20);
                        if (v9 != (uint32_t)v19) {
                            v22 = (void *)local_128;
                        } else {
                            v19 = ((uint32_t)v19 < 2 ? 1 : (uint32_t)v19 >> 1) + (uint32_t)v19;
                            v22 = (void *)sub_144d9c140(16, v19 << 4);
                            v23 = (void *)local_128;
                            memcpy(v22, v23, v18);
                            sub_144d9c130(((uint64_t)(v23)));
                            v14 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                        }
                        *(uint128_t *)(((char *)(v22)) + v18) = v21;
                        local_128 = (uint64_t)v22;
                        v13 = (void *)v2->f0x20_64;
                        v24 = ((char *)(v13)) + v20;
                        v25 = (((uint64_t)*(uint32_u *)(((char *)(v24)) + 12) << 32) | *(uint32_u *)(((char *)(v24)) + 28)) & v14->f0x10_64;
                        if (v25 >= v14->f0x18_32) {
                            v25 = 0;
                        }
                        v26 = (struct s_1441b2950_35 *)sub_144dd7690(*(uint32_u *)(v14->f0x20_64 + v14->f0x1c_32 * v25 + 64));
                        if (v26 != NULL) {
                            a1->f0x29b0_32 = a1->f0x29b0_32 | v26->f0x28_32;
                        }
                        v9 = v9 + 1;
                        v18 = v18 + 16;
                    } while (v9 < v2->f0x3e_16);
                }
                v10 = (void *)local_128;
            }
            v27 = (uint32_t)v9;
            local_f8 = v7;
            v28 = v27 << 4;
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v_fadd32x4(v8, v7));
            sub_1441b56c0(v10, ((char *)(v10)) + v28, v27, &local_f8);
            if ((uint32_t)v9 == 0) {
                v30 = 0;
                v31 = 0;
            } else {
                v32 = 0;
                v31 = 0;
                v30 = 0;
                do {
                    v33 = *(uint128_t *)(((char *)(v10)) + v32);
                    v34 = v_fmul32x4(v_fsub32x4(v33, v29), v_fsub32x4(v8, v7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) != 0 || !(0.0f > as_f32((uint32_t)v35))) {
                        if (as_f32((uint32_t)v35) > 0.0f) {
                            v30 = v33;
                        }
                    } else {
                        v31 = v33;
                    }
                    v32 = v32 + 16;
                } while (v28 != v32);
                if ((uint32_t)v9 != 1) {
                    v36 = v28 - 16;
                    v37 = ((char *)(v10)) + 16;
                    v38 = 0;
                    do {
                        v39 = ((char *)(v37)) + v38;
                        v40 = ((char *)(v39)) - 16;
                        v41 = v_fsub32x4(*(uint128_t *)v39, *(uint128_u *)v40);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 0.0025000002f) {
                            local_108 = *(uint128_t *)v40;
                            local_118 = *(uint128_t *)v39;
                            sub_1441b76a0(a1, &local_118, &local_108);
                        }
                        v38 = v38 + 16;
                    } while (v36 != v38);
                }
            }
            v44 = f32_unordered(v6, 0.0f);
            if (!f32_lessgreater(v6, 0.0f) && !v44) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0 || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 7) {
                    v45 = -1.0f;
                } else {
                    v46 = v_fsub32x4(v31, v29);
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = as_f32(rsqrtss((uint32_t)v49));
                    v51 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * as_f32((uint32_t)v49), 0.5f), v50, v50) * as_f32((uint32_t)v49)), 0, 32)));
                    v52 = v_fsub32x4(v30, v29);
                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = as_f32(rsqrtss((uint32_t)v55));
                    v57 = f32_min_x86(v51, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(-0.5f, v56 * v56 * as_f32((uint32_t)v55), 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32))));
                    v45 = v57 + v57;
                }
                a1->f0x2994_f32 = v45;
            }
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v2 = ((struct s_140352cc0_34 *)(((char *)((void *)v2)) + 80));
        } while ((uint64_t)v2 != local_120);
    }
    sub_1441b6ee0(a1);
    a1->f0x0_8 = 5;
    return;
}

void sub_1441b2e60(struct s_1441b2e60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v8, v9, v10;
    struct s_1441b2e60_32 *v3;
    uint16_t v6;
    void *v7;
    uint128_t v11, v12;

    v1 = a1->f0x874_32;
    if (v1 == 0) {
        a1->f0x0_8 = 6;
        return;
    }
    v2 = (uint64_t)v1 << 7;
    v3 = ((struct s_1441b2e60_32 *)(((char *)((void *)a1)) + 2176));
    v4 = (uint64_t)a1 + v2 + 2176;
    v5 = 0;
    do {
        if (*(uint32_u *)(((char *)((void *)a1)) + v5 + 2240) != 4) {
            return;
        }
        v5 = v5 + 128;
    } while (v2 != v5);
    do {
        v6 = v3->f0x3e_16;
        if (v6 == 0) {
            v3->f0x70_32 = 0xff7fffff;
        } else {
            v7 = (void *)v3->f0x20_64;
            v8 = (uint32_t)v6 << 6;
            v9 = 0;
            do {
                v10 = v9 + 64;
                v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v7)) + v9), *(uint128_u *)(((char *)((void *)a1)) + 0x2950)), *(uint128_u *)(((char *)((void *)a1)) + 0x2960)), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v3->f0x70_32 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v9 = v10;
            } while (v8 != v9);
        }
        v3 = ((struct s_1441b2e60_32 *)(((char *)((void *)v3)) + 128));
    } while ((uint64_t)v3 != v4);
    a1->f0x0_8 = 6;
    return;
}

void sub_1441b2f00(struct s_1441b2f00_0 *a1)
{
    uint32_t v1, v27;
    void *v2, *v3, *v12, *v14, *v22;
    uint64_t v4, v5, v6, v11, v15, v18, v19, v21;
    uint128_t v7, v8, v9, v10, v17, v20, v23, v24, v25, v26, v28, v29;
    struct s_1441b2f00_32 *v13;
    struct s_1441b2f00_33 *v16;
    float v30, v31;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x18c0_32 != 4) {
        return;
    }
    if (a1->f0x18be_16 == 0) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x18a0_64;
        v4 = 0;
        v1 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        do {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 6272);
            v8 = *(uint128_t *)(((char *)(v3)) + v4);
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 6288), v7);
            v10 = v_fmul32x4(v_fadd32x4(v8, v_fmuladd32x4(v9, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fneg32x4(v7))), v9);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
                v11 = v1;
                if (v1 != (uint32_t)v5) {
                    v12 = v2;
                } else {
                    v5 = (v1 < 2 ? 1 : v1 >> 1) + v1;
                    v12 = (void *)sub_144d9c140(16, v5 << 4);
                    if (v1 != 0) {
                        memcpy(v12, v2, v11 << 4);
                    }
                    if (v2 != NULL) {
                        sub_144d9c130(((uint64_t)(v2)));
                    }
                }
                *(uint128_t *)(((char *)(v12)) + (v11 << 4)) = v8;
                v3 = (void *)a1->f0x18a0_64;
                v13 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v14 = ((char *)(v3)) + v4;
                v15 = (((uint64_t)*(uint32_u *)(((char *)(v14)) + 12) << 32) | *(uint32_u *)(((char *)(v14)) + 28)) & v13->f0x10_64;
                if (__builtin_expect(!!(v15 >= v13->f0x18_32), 0)) {
                    v15 = 0;
                }
                v1 = v1 + 1;
                v16 = (struct s_1441b2f00_33 *)sub_144dd7690(*(uint32_u *)(v13->f0x20_64 + v13->f0x1c_32 * v15 + 64));
                if (v16 == NULL) {
                    v2 = v12;
                } else {
                    a1->f0x29b0_32 = a1->f0x29b0_32 | v16->f0x28_32;
                    v2 = v12;
                }
            }
            v6 = v6 + 1;
            v4 = v4 + 64;
        } while (v6 < a1->f0x18be_16);
    }
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 6272);
    v18 = v1;
    v19 = v18 << 4;
    local_a8 = v17;
    sub_1441b56c0(v2, ((char *)(v2)) + v19, v18, &local_a8);
    if (v1 == 0) {
        v17 = 0;
        v20 = 0;
    } else {
        v20 = 0;
        v21 = 0;
        do {
            v22 = ((char *)(v2)) + v21;
            v23 = *(uint128_t *)v22;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v20)) & 7) == 0) {
                v20 = v23;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0 || (v24 = v_fsub32x4(v17, v23), v25 = v_fmul32x4(v24, v24), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.00062500004f))) {
                v17 = v23;
            } else {
                local_c8 = v17;
                v26 = *(uint128_t *)v22;
                local_b8 = v26;
                sub_1441b6010(a1, ((struct s_1400044d0_16 *)(&local_c8)), ((struct s_1400044d0_16 *)(&local_b8)));
                v17 = *(uint128_t *)v22;
            }
            v21 = v21 + 16;
        } while (v19 != v21);
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0), 0)) {
        v27 = 0;
    } else {
        v28 = v_fsub32x4(v17, v20);
        v29 = v_fmul32x4(v28, v28);
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v27 = (uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30);
    }
    a1->f0x2998_32 = v27;
    sub_1441b68f0(a1);
    a1->f0x0_8 = 7;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_1441b3210(struct s_1441b3210_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v12, *v14, *v22;
    uint64_t v4, v5, v6, v11, v15, v19, v20, v21;
    uint128_t v7, v8, v9, v10, v17, v18, v23, v24, v25, v26;
    struct s_1441b3210_32 *v13;
    struct s_1441b3210_33 *v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a1->f0x1910_32 != 4) {
        return;
    }
    if (a1->f0x190e_16 == 0) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x18f0_64;
        v4 = 0;
        v1 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        do {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 6352);
            v8 = *(uint128_t *)(((char *)(v3)) + v4);
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 6368), v7);
            v10 = v_fmul32x4(v_fadd32x4(v8, v_fmuladd32x4(v9, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fneg32x4(v7))), v9);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
                v11 = v1;
                if (__builtin_expect(!!(v1 != (uint32_t)v5), 0)) {
                    v12 = v2;
                } else {
                    v5 = (v1 < 2 ? 1 : v1 >> 1) + v1;
                    v12 = (void *)sub_144d9c140(16, v5 << 4);
                    if (v1 != 0) {
                        memcpy(v12, v2, v11 << 4);
                    }
                    if (v2 != NULL) {
                        sub_144d9c130(((uint64_t)(v2)));
                    }
                }
                *(uint128_t *)(((char *)(v12)) + (v11 << 4)) = v8;
                v3 = (void *)a1->f0x18f0_64;
                v13 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v14 = ((char *)(v3)) + v4;
                v15 = (((uint64_t)*(uint32_u *)(((char *)(v14)) + 12) << 32) | *(uint32_u *)(((char *)(v14)) + 28)) & v13->f0x10_64;
                if (__builtin_expect(!!(v15 >= v13->f0x18_32), 0)) {
                    v15 = 0;
                }
                v1 = v1 + 1;
                v16 = (struct s_1441b3210_33 *)sub_144dd7690(*(uint32_u *)(v13->f0x20_64 + v13->f0x1c_32 * v15 + 64));
                if (v16 == NULL) {
                    v2 = v12;
                } else {
                    a1->f0x29b0_32 = a1->f0x29b0_32 | v16->f0x28_32;
                    v2 = v12;
                }
            }
            v6 = v6 + 1;
            v4 = v4 + 64;
        } while (v6 < a1->f0x190e_16);
    }
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 6352);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 6368);
    v19 = v1;
    v20 = v19 << 4;
    local_98 = v17;
    sub_1441b56c0(v2, ((char *)(v2)) + v20, v19, &local_98);
    local_a8 = v17;
    local_b8 = v17;
    sub_1441b6010(a1, ((struct s_1400044d0_16 *)(&local_b8)), ((struct s_1400044d0_16 *)(&local_a8)));
    local_c8 = v18;
    local_d8 = v18;
    sub_1441b6010(a1, ((struct s_1400044d0_16 *)(&local_d8)), ((struct s_1400044d0_16 *)(&local_c8)));
    if (v1 != 0) {
        v21 = 0;
        do {
            v22 = ((char *)(v2)) + v21;
            v23 = *(uint128_t *)v22;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) == 0 || (v24 = v_fsub32x4(v17, v23), v25 = v_fmul32x4(v24, v24), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.00062500004f))) {
                v17 = v23;
            } else {
                v26 = *(uint128_t *)v22;
                local_118 = v17;
                local_108 = v26;
                sub_1441b6010(a1, ((struct s_1400044d0_16 *)(&local_118)), ((struct s_1400044d0_16 *)(&local_108)));
                v17 = *(uint128_t *)v22;
            }
            v21 = v21 + 16;
        } while (v20 != v21);
    }
    local_e8 = v18;
    local_f8 = v17;
    sub_1441b6010(a1, ((struct s_1400044d0_16 *)(&local_f8)), ((struct s_1400044d0_16 *)(&local_e8)));
    sub_1441b60d0(a1);
    a1->f0x0_8 = 8;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_1441b3500(struct s_1441b3500_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v8, v9, v10;
    struct s_1441b3500_32 *v3;
    uint16_t v6;
    void *v7;
    uint128_t v11, v12;

    v1 = a1->f0x1924_32;
    if (v1 == 0) {
        a1->f0x0_8 = 9;
        return;
    }
    v2 = (uint64_t)v1 << 7;
    v3 = ((struct s_1441b2e60_32 *)(((char *)((void *)a1)) + 6448));
    v4 = (uint64_t)a1 + v2 + 6448;
    v5 = 0;
    do {
        if (*(uint32_u *)(((char *)((void *)a1)) + v5 + 6512) != 4) {
            return;
        }
        v5 = v5 + 128;
    } while (v2 != v5);
    do {
        v6 = v3->f0x3e_16;
        if (v6 == 0) {
            v3->f0x70_32 = 0xff7fffff;
        } else {
            v7 = (void *)v3->f0x20_64;
            v8 = (uint32_t)v6 << 6;
            v9 = 0;
            do {
                v10 = v9 + 64;
                v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v7)) + v9), *(uint128_u *)(((char *)((void *)a1)) + 6272)), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v3->f0x70_32 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v9 = v10;
            } while (v8 != v9);
        }
        v3 = ((struct s_1441b2e60_32 *)(((char *)((void *)v3)) + 128));
    } while ((uint64_t)v3 != v4);
    a1->f0x0_8 = 9;
    return;
}

void sub_1441b35a0(struct s_1441b35a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v8, v10, v11, v15, v42;
    uint32_t v2, v5, v16, v17, v26, v27, v36, v45;
    uint8_t v3, v4;
    uint64_t v6, v7, v23, v29, v30, v34, v37, v39, v44, v46, v47, v48, v50;
    struct s_1441b35a0_32 *v9, *v52;
    struct s_1441b46e0_1 *v12, *v43;
    float v13, v18, v21, v28, v32, v33, v38, v49, v51, v53;
    struct s_140b74770_0 *v14;
    void *v19, *v20, *v31, *v40, *v41;
    struct s_1441b35a0_33 *v22;
    uint16_t v24;
    struct s_1441b35a0_34 *v25;
    struct s_1441b35a0_35 *v35;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[40];
    uint8_t local_cc[20];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = a1->f0xc_32;
    v3 = a1->f0x3_8;
    v4 = a1->f0x4_8;
    v5 = (rdi & 0xffffffffffffff00) | v4;
    v6 = (uint64_t)(((int64_t)*(int32_u *)&g_14a9453e4 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = (uint64_t)&local_178 - v6;
    v8 = *(uint128_u *)(((char *)((void *)a1)) + 0x2994);
    v9 = (struct s_1441b35a0_32 *)a1->f0x2a78_64;
    v10 = v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)a1->f0x2990_32, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        local_178 = v1;
        local_168 = *(uint128_t *)(((char *)((void *)a1)) + 0x2960);
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 0x2950);
        local_148 = v10;
        local_158 = v11;
        v12 = (struct s_1441b46e0_1 *)a1->f0x29a0_64;
        *(ptr_u *)(v7 - 24) = &local_168;
        *(ptr_u *)(v7 - 16) = &local_178;
        *(ptr_u *)(v7 - 32) = &local_158;
        if ((uint8_t)sub_1441b46e0(((struct s_1441b35a0_33 *)(v9)), v12, ((struct s_1403f92e0_32 *)(&local_148)), v5, __unset(stack_28), __unset(stack_30), __unset(stack_38)) != 0) {
            return;
        }
        a4 = __clobbered_r9;
    }
    *(uint32_u *)local_cc = 0;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v13 = 0.0f;
    } else {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
        local_138 = *(uint128_t *)(((char *)((void *)a1)) + 0x2980);
        *(uint8_t *)(v7 - 8) = 1;
        *(uint64_u *)(v7 - 16) = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(v14, &local_138, local_cc, (a4 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30),   &v15);
        v13 = as_f32((uint32_t)v15);
    }
    v16 = *(uint32_u *)&g_14a9453e4;
    if (v16 == 0) {
        v17 = 0;
        v18 = 0.0f;
    } else {
        *(uint8_t *)&local_cc[19] = v4;
        v19 = *(ptr_u *)&g_14a9453e8;
        if (v3 == 0) {
            v1 = 0;
        }
        v20 = ((char *)(v19)) + ((uint64_t)v16 << 3);
        *(uint64_u *)&local_cc[4] = 0;
        *(ptr_u *)&local_f8[24] = ((char *)((void *)a1)) + 0x2960;
        *(ptr_u *)&local_f8[32] = ((char *)((void *)a1)) + 0x2950;
        v21 = 0.0f;
        do {
            v22 = ((struct s_1441b35a0_33 *)(*(ptr_u *)v19));
            v23 = v7 - 32;
            if ((uint8_t)sub_1441b4f00(v22->f0x0_32) == 0 || (v22->f0x4c_32 & a1->f0x29b0_32) != 0) goto continue_b10;
            v24 = v22->f0x28_32;
            if ((v24 >> 8) & 1) {
                v25 = ((struct s_14005feb0_0 *)(*(ptr_u *)&g_14a94acc0));
                if ((~v25->f0xa4_32 & 0x7ffe) != 0) {
                    v26 = v25->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v26, v26 >> 16) != 0) goto continue_b10;
                }
            }
            if (((uint8_t)v24 & 4) != 0) {
                v27 = a1->f0x874_32;
                if (v27 != 0) {
                    v28 = a1->f0x2988_f32;
                    v29 = (uint64_t)v27 << 7;
                    v30 = 0;
                    do {
                        v31 = ((char *)((void *)a1)) + v30;
                        v32 = *(float_u *)(((char *)(v31)) + 2288);
                        if (!(as_f32((uint32_t)((uint128_t)as_u32(v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.025f)) goto continue_b22;
                        if (v32 > 0.0f) goto continue_b10;
                        v33 = v22->f0x34_f32;
                        if (v33 > *(float_u *)(((char *)(v31)) + 2264) - v28) goto continue_b10;
                        if (v33 > *(float_u *)(((char *)(v31)) + 2280) - v28) goto continue_b10;
                    continue_b22:
                        v30 = v30 + 128;
                    } while (v29 != v30);
                }
            }
            if (v2 == 0) {
                v34 = v22->f0x0_32;
            } else {
                if (v22->f0x0_32 != v2) goto continue_b10;
                v34 = v2;
            }
            v35 = (struct s_1441b35a0_35 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(v34);
            if (v35 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35, 0x9b3abb7d)   == 0) goto continue_b10;
            if ((v22->f0x28_8 & 8) != 0) {
                v36 = a1->f0x1924_32;
                if (v36 != 0) {
                    v37 = (uint64_t)v36 << 7;
                    v38 = *(float_u *)(g_14617ac60 + ((uint64_t)(((uint32_t)v35->f0x38_16 & 0x75c) == 0) << 2));
                    v39 = 0;
                    do {
                        if (as_f32((uint32_t)((uint128_t)*(uint32_u *)(((char *)((void *)a1)) + v39 + 6560) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v38) goto continue_b10;
                        v39 = v39 + 128;
                    } while (v37 != v39);
                }
            }
            if ((a1->f0x5_8 == 1 && (v35->f0x3a_8 & 2) == 0) || v13 > v35->f0x1bc_f32) goto continue_b10;
            v40 = *(ptr_u *)&local_f8[24];
            local_128 = v1;
            v41 = *(ptr_u *)&local_f8[32];
            local_118 = *(uint128_t *)v40;
            v42 = *(uint128_t *)v41;
            *(uint128_t *)local_f8 = v10;
            local_108 = v42;
            v44 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_cc[19];
            v43 = (struct s_1441b46e0_1 *)a1->f0x29a0_64;
            *(ptr_u *)(v7 - 16) = &local_128;
            *(ptr_u *)(v7 - 24) = &local_118;
            *(ptr_u *)v23 = &local_108;
            if ((uint8_t)sub_1441b46e0(v22, v43, ((struct s_1403f92e0_32 *)(local_f8)), v44, __unset(stack_28), __unset(stack_30), __unset(stack_38)) != 0) {
                v21 = v21 + v22->f0x2c_f32;
                v45 = *(uint64_u *)&local_cc[4];
                *(uint64_u *)&local_cc[4] = v45 + 1;
                *(ptr_u *)(v7 + ((uint64_t)v45 << 3)) = v22;
            }
        continue_b10:
            v19 = ((char *)(v19)) + 8;
        } while (v19 != v20);
        v17 = *(uint64_u *)&local_cc[4];
        v18 = v21 * 3.051851e-5f;
    }
    v46 = *(uint64_u *)&g_146df5b88;
    v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
    *(uint64_u *)&g_146df5b88 = v47;
    if (v17 == 0) {
        a1->f0x0_8 = 11;
        return;
    }
    v48 = (uint64_t)v17 << 3;
    v49 = v18 * (float)(int32_t)((uint32_t)v47 & 0x7fff);
    v50 = 0;
    v51 = 0.0f;
    for (;;) {
        v52 = ((struct s_1441b35a0_32 *)(*(ptr_u *)(v7 + v50)));
        v53 = v51 + v52->f0x2c_f32;
        v51 = v53;
        if (v53 >= v49) break;
        v50 = v50 + 8;
        if (v48 == v50) {
            a1->f0x0_8 = 11;
            return;
        }
    }
    a1->f0x2a78_64 = (uint64_t)v52;
    sub_1441b50f0(a1);
    return;
}

void sub_1441b3a40(struct s_1441b3a40_0 *a1)
{
    void *v1, *v9, *v14;
    struct s_1441b3a40_32 *v2;
    uint32_t v3, v6, v8;
    uint8_t v4;
    struct s_1441b3a40_33 *v5;
    struct s_1441b3a40_34 *v7;
    uint64_t v10, v11, v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_79;

    v1 = ((char *)((void *)a1)) + 64;
    local_79 = 0;
    if ((uint8_t)sub_1441b3d60(((struct s_1414bbe70_0 *)(v1)), &local_79) == 0) {
        return;
    }
    if (local_79 == 1) {
        sub_1441b4050(((struct s_1414bbe70_0 *)(v1)), a1); return;
    }
    v2 = (struct s_1441b3a40_32 *)a1->f0x29a0_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x29c4_32 = v3;
    v7 = (struct s_1441b3a40_34 *)a1->f0x2a78_64;
    a1->f0x2a14_16 = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v7->f0x0_32, 0);
    if ((uint64_t)v7 + 8 != (uint64_t)&a1->f0x2a20_32) {
        a1->f0x2a24_32 = 0;
        v8 = v7->f0xc_32;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 2;
            v9 = (void *)v7->f0x10_64;
            if (a1->f0x2a20_32 < v8) {
                v11 = a1->f0x2a28_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x2a28_64 = 0;
                a1->f0x2a20_32 = 0;
                v12 = sub_144d9c140(4, v10);
                a1->f0x2a28_64 = v12;
                if (v12 == 0) {
                    __trap("bp");
                }
                a1->f0x2a20_32 = v8;
            }
            memcpy(((void *)(a1->f0x2a28_64)), v9, v10);
            a1->f0x2a24_32 = v8;
        }
    }
    v13 = a1->f0x29e0_32;
    v14 = ((char *)((void *)a1)) + 0x2a00;
    v15 = *(uint128_t *)v14;
    v16 = (uint128_t)as_u32(a1->f0x29e0_f32 * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v19 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v31 = v_fadd32x4(v29, v30);
    *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v29), v31, 0, 4, 1, 5), v_shuffle32x4(v15, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    a1->f0x2_8 = 1;
    a1->f0x0_8 = 11;
    return;
}

int32_t sub_1441b3d60(struct s_1441b3d60_0 *a1, void *a2)
{
    struct s_1441b3d60_32 *rdi;
    uint64_t v1, v15, v19, v22;
    uint32_t v2, v7, v14, v17;
    void *v3, *v18, *v20;
    struct s_1416611e0_0 *v4;
    struct s_1441b3d60_35 *v5;
    uint8_t v6;
    struct s_1441b3d60_37 *v8;
    struct s_1441b3d60_38 *v9;
    struct s_1441b3d60_39 *v10;
    uint128_t v11, v13, v16;
    float v12;
    struct s_1441b3d60_34 *v21;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[39];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x2a38_64 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x28fc_32;
    if (v2 == 0) {
        v3 = ((char *)((void *)a1)) + 0x2990;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
        local_68 = *(uint128_t *)v3;
        if ((uint8_t)sub_1416611e0(v4, &local_68) != 0) {
            *(uint8_t *)a2 = 1;
            v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
        local_78 = v_fadd32x4(*(uint128_t *)v3, u128(0x3dcccccd, 0x0));
        if ((uint8_t)sub_145414f10(v5->f0x9c_32, ((struct s_1400044d0_16 *)(&local_78)), 0) != 0) {
            *(uint8_t *)a2 = 1;
            v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        rdi = (struct s_1441b3d60_32 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(*(uint32_u *)a1->f0x2a38_64);
        if (rdi == NULL) {
            v6 = 0;
        } else {
            v6 = (rdi->f0x2b_8 & 4) >> 2;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_dc = 16;
        local_88 = *(uint128_t *)v3;
        v7 = (uint32_t)sub_145286820(((struct s_14001b8c0_0 *)(&local_88)), &local_dc);
        if (v7 == 1 || (v7 == 2 && v6 == 0)) {
            *(uint8_t *)a2 = 1;
            v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v8 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_c8[36] = 1;
        *(uint8_t *)&local_c8[38] = 0;
        v9 = (struct s_1441b3d60_38 *)sub_144e63d10(v8->f0x9c_32);
        if (v9 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = (struct s_1441b3d60_39 *)v9->f0x928_64;
        if (v10 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v11 = VCALL(v10, 8)(v10);
        v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10)) - as_f32((uint32_t)v11);
        *(float_u *)&local_c8[8] = v12;
        if (((uint32_t)rdi->f0x38_16 & 0x139c) == 0) {
            *(float_u *)&local_c8[8] = v12 + v10->f0x28_f32;
        } else if ((uint8_t)sub_144e72530(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156)) != 0) {
            *(float_u *)&local_c8[8] = v12 + v10->f0x28_f32;
        }
        *(uint32_u *)&local_c8[24] = v11;
        *(uint32_u *)&local_c8[32] = v11;
        v13 = a1->f0x29a0_32;
        *(uint8_t *)&local_c8[37] = 0;
        local_98 = *(uint128_t *)v3;
        if ((uint8_t)sub_1441b4060(a1, &local_98, v13, ((struct s_1416614d0_35 *)(local_c8)), 0x2082ac0) == 0) {
            *(uint8_t *)a2 = 1;
            v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(rdi, 1))(rdi, 0x9b3abb7d)   != 0) {
            v14 = rdi->f0x1cc_32;
            if (v14 != 0) {
                rdi = (struct s_1441b3d60_32 *)rdi->f0x1d0_64;
                v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 5);
                do {
                    v16 = a1->f0x29a0_32;
                    local_d8 = *(uint128_t *)v3;
                    if ((uint8_t)sub_1441b4060(a1, &local_d8, v16, ((struct s_1416614d0_35 *)(rdi)), 0x2082ac7) == 0) {
                        *(uint8_t *)a2 = 1;
                        v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    rdi = ((struct s_1441b3d60_32 *)(((char *)((void *)rdi)) + 48));
                    v15 = v15 - 48;
                } while (v15 != 0);
            }
        }
        v17 = a1->f0x28fc_32;
        if (v17 == 0) {
            v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v18 = (void *)a1->f0x2900_64;
        v19 = v17;
    } else {
        v18 = (void *)a1->f0x2900_64;
        v19 = v2;
    }
    v20 = ((char *)(v18)) + (v19 << 3);
    v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    do {
        v21 = ((struct s_141660670_36 *)(*(ptr_u *)v18));
        if (v21->f0x58_32 != 4) {
            v1 = 0;
        } else {
            v22 = sub_141660a90(v21, 0, 0);
            *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v22;
        }
        v18 = ((char *)(v18)) + 8;
    } while (v18 != v20);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1441b4050(struct s_1414bbe70_0 *a1, void *a2)
{
    if (a2 == NULL) {
        sub_1414bbe70(a1); return;
    }
    *(uint8_t *)a2 = 11;
    return;
}

int8_t sub_1441b4060(struct s_1441b4060_0 *a1, void *a2, float a3, struct s_1441b4060_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v43;
    struct s_1441b4060_32 *v4;
    uint32_t v28, v31, v32, v34;
    uint64_t v29, v33, v35, v42, v48, v49, v50, v51, v53, v57;
    void *v30, *v55;
    v256_t v36, v37, v38, v39, v40, v41, v45;
    struct s_1441b4060_34 *v44;
    struct s_1400d0320_1 *v46;
    struct s_1441b4060_36 *v47, *v54, *v56;
    uint16_t v52;
    uint8_t local_e68[32];
    uint128_t local_e48;
    uint8_t local_e38[40];
    uint8_t local_e10[1256];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v4 = (struct s_1441b4060_32 *)sub_141661b30();
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v4 != NULL;
    }
    v5 = (uint128_t)as_u32(a3);
    v6 = (uint128_t)as_u32(a3 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v9 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v12, v13), v12);
    v16 = v_select32x4(v_sub32x4(0, v11), v15, v14);
    v17 = v_select32x4(v_eq32x4(v11, 0), v15, v14);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_fmul32x4(v3, v18);
    v21 = v_fmul32x4(v3, v19);
    v22 = v_fmul32x4(v2, v19);
    v23 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
    v24 = v_fadd32x4(v23, v21);
    v25 = v_fmul32x4(v2, v18);
    v26 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
    v27 = v_fadd32x4(v22, v26);
    *(uint128_t *)v4 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v22), v27, 0, 4, 1, 5), v_shuffle32x4(v2, v27, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    *(uint128_t *)(((char *)((void *)v4)) + 16) = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v21), v24, 0, 4, 1, 5), v_shuffle32x4(v3, v24, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    v4->f0x20_32 = a4->f0x20_32;
    v4->f0x31_8 = a4->f0x25_8;
    v4->f0x32_8 = a4->f0x26_8;
    v4->f0x30_8 = 1;
    v28 = a1->f0x28fc_32;
    if (v28 != a1->f0x28f8_32) {
        v29 = v28;
        v30 = (void *)a1->f0x2900_64;
    } else {
        v31 = (v28 > 1 ? v28 >> 1 : 1) + v28;
        v30 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
        v32 = a1->f0x28fc_32;
        if (v32 != 0) {
            memcpy(v30, ((void *)(a1->f0x2900_64)), (uint64_t)v32 << 3);
        }
        v33 = a1->f0x2900_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a1->f0x2900_64 = (uint64_t)v30;
        a1->f0x28f8_32 = v31;
        v29 = a1->f0x28fc_32;
    }
    a1->f0x28fc_32 = v29 + 1;
    *(ptr_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = v4;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e38)));
    if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
        memcpy(local_928, local_e38, 1296);
    } else {
        v34 = *(uint32_u *)&local_e38[36];
        *(v256_u *)local_928 = *(v256_u *)local_e38;
        *(uint64_u *)&local_928[32] = 256;
        if (v34 != 0) {
            v35 = (uint64_t)v34 << 2;
            if (v34 >= 257) {
                *(uint32_u *)&local_928[32] = v34;
            }
            memcpy(local_900, local_e10, v35);
            *(uint32_u *)&local_928[36] = v34;
        }
        v36 = *(v256_u *)&local_e10[1056];
        v37 = *(v256_u *)&local_e10[1088];
        v38 = *(v256_u *)&local_e10[1024];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_e10[1101];
        *(v256_u *)&local_900[1088] = v37;
        *(v256_u *)&local_900[1056] = v36;
        v39 = *(v256_u *)&local_e10[1144];
        v40 = *(v256_u *)&local_e10[1176];
        *(v256_u *)&local_900[1024] = v38;
        *(v256_u *)local_488 = v39;
        *(v256_u *)&local_488[32] = v40;
        v41 = *(v256_u *)&local_e10[1224];
        *(v256_u *)&local_488[64] = *(v256_u *)&local_e10[1208];
        *(v256_u *)&local_488[80] = v41;
    }
    v42 = a5;
    *(ptr_u *)local_928 = local_488;
    v43 = v4->f0x20_32;
    *(v256_u *)local_e68 = *(v256_u *)v4;
    v44 = (struct s_1441b4060_34 *)sub_144febb80(local_928);
    v45 = *(v256_u *)local_e68;
    local_e48 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    *(v256_u *)local_e38 = v45;
    sub_1453159b0(v44, local_e38, &local_e48);
    v44->f0x60_8 = 1;
    sub_1400d0320(((struct s_140095710_0 *)(local_928)), ((struct s_1400016d0_33 *)(a1->f0x2a30_64)), 0);
    v46 = (struct s_1400d0320_1 *)a1->f0x2960_64;
    if (v46 != NULL && v4->f0x24_8 == 1) {
        sub_1400d0320(((struct s_140095710_0 *)(local_928)), v46, 0);
    }
    *(uint64_u *)&local_900[1096] = v42;
    *(ptr_u *)&local_488[376] = ((char *)((void *)v4)) + 56;
    if (__builtin_expect(!!(v4->f0x58_32 == 3), 0)) {
        sub_144e71130(v4->f0x50_32);
        v4->f0x56_16 = 0;
        v4->f0x58_32 = 0;
        v47 = (struct s_1441b4060_36 *)v4->f0x38_64;
        if (v47 == NULL) goto L_b30;
        memset(v47, 0, (uint32_t)v4->f0x54_16 << 6);
        if (v4->f0x54_16 != 0) {
            v48 = 0;
            v49 = 42;
            do {
                v48 = v48 + 1;
                v50 = v4->f0x38_64 + v49;
                *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                *(uint8_t *)v50 = 0;
                *(uint16_u *)(v50 - 2) = 0xffff;
                v49 = v49 + 64;
            } while (v48 < v4->f0x54_16);
        }
    }
    v51 = v4->f0x38_64;
    if (__builtin_expect(!!(v51 == 0), 0)) {
    L_b30:
        sub_144ec6720();
        v52 = v4->f0x54_16;
        v53 = (uint32_t)v52 << 6;
        v54 = (struct s_1441b4060_36 *)sub_144f97130(v53);
        if (__builtin_expect(!!(v52 != 0 && v54 != NULL), 1)) {
            v55 = ((char *)((void *)v54)) + v53;
            v56 = v54;
            do {
                *(v256_u *)(((char *)((void *)v56)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v56 = v256(0, 0, 0, 0);
                v56->f0x20_64 = 0xffffffff00000000;
                v56->f0x28_16 = 0xffff;
                v56 = ((struct s_1400dd220_37 *)(((char *)((void *)v56)) + 64));
            } while (v56 != v55);
        }
        v4->f0x38_64 = (uint64_t)v54;
        sub_144ec6670();
        v4->f0x5c_8 = 1;
        v51 = v4->f0x38_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(v51)), v4->f0x54_16, 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = ((char *)((void *)v4)) + 56;
    sub_1400d0610(((struct s_140095710_0 *)(local_928)), 1);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v57 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v57 && v57 != 0), 1)) {
        sub_144d9c130(v57);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return v4 != NULL;
}

uint64_t sub_1441b46e0(struct s_1441b46e0_0 *a1, struct s_1441b46e0_1 *a2, struct s_1441b46e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1, v16;
    uint32_t v2, v5, v10, v112;
    bool v3;
    void *v4, *v11, *v13, *v76;
    struct s_140072980_0 *v6;
    uint128_t v7, v19, v20, v21, v22, v25, v26, v27, v28, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v63, v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v111;
    uint64_t v8, v12, v31, v39, v66, v109;
    struct s_14205cd80_0 *v9;
    struct s_1441b46e0_33 *v14;
    struct s_1441b46e0_35 *v15;
    int16_t v17, v18, v29, v30, v65;
    struct s_1441b46e0_37 *v23;
    struct s_1441b46e0_39 *v24;
    struct s_1441b46e0_41 *v62;
    struct s_1441b46e0_43 *v64;
    struct s_1441b46e0_44 *v75;
    float v87, v108, v110;
    uint8_t local_e0[6];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x30_8 == 2;
    }
    v2 = a1->f0x28_32;
    v3 = ((uint8_t)v2 & 0x40) == 0;
    if (((((uint8_t)v2 & 0x60) == 0) & v1) != 0 || (v3 | v1) == 0) {
        return 0;
    }
    v4 = (void *)a5;
    if (((v1 ^ 1) | ((int8_t)v2 > -1)) != 0) {
        v5 = v2;
    } else {
        v6 = (struct s_140072980_0 *)sub_144f1bf10(a2->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v8 = sub_144ed5a70(a2, 11);
        v9 = (struct s_14205cd80_0 *)sub_140072980(v6, (uint32_t)v8);
        if (v9 == NULL) {
            return 0;
        }
        sub_14205cd80(v9, ((struct s_1402c5990_0 *)(local_e0)));
        v10 = *(uint32_u *)local_e0;
        v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v12 = (uint32_t)(uint16_t)v10 << 4;
        v13 = ((char *)(v11)) + v12;
        if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v10 >> 16)) {
            return 0;
        }
        v14 = ((struct s_1441b46e0_33 *)(*(ptr_u *)v13));
        if (v14 == NULL) {
            return 0;
        }
        v15 = ((struct s_140039400_35 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(v15->f0x10_8 != 6), 0)) {
            v16 = a4;
        } else {
            v17 = *(uint16_u *)&local_e0[4];
            v16 = a4;
            if (v17 != 0xfffe) {
                v18 = (uint16_t)sub_1403dc2f0(v14, v17);
                if (v18 == 0xffff || v18 >= v15->f0x9a_16 || *(uint64_u *)(v15->f0x70_64 + ((uint64_t)v18 << 3)) == 0) {
                    return 0;
                }
                v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                if (*(uint16_u *)(((char *)(v11)) + v12 + 8) != (uint16_t)(v10 >> 16)) {
                    v19 = 0;
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    goto L_b25;
                }
                v16 = a4;
            }
        }
        v23 = ((struct s_1441b46e0_37 *)(*(ptr_u *)(((char *)(v11)) + v12)));
        if (v23 == NULL) {
            v19 = 0;
            v20 = 0x3f800000;
            v21 = 0x3f80000000000000;
            v22 = u128(0x3f800000, 0x0);
        } else {
            v24 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
            if (__builtin_expect(!!(v24 == NULL), 1)) {
                v25 = 0x3f800000;
                v26 = u128(0x3f800000, 0x0);
                v27 = 0x3f80000000000000;
                v28 = 0;
            } else if (v24->f0x10_8 != 6) {
                v25 = 0x3f800000;
                v26 = u128(0x3f800000, 0x0);
                v27 = 0x3f80000000000000;
                v28 = 0;
            } else {
                v29 = *(uint16_u *)&local_e0[4];
                if (v29 != 0xfffe) {
                    v30 = (uint16_t)sub_1403dc2f0(v23, v29);
                    if (v30 == 0xffff) {
                        v25 = 0x3f800000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0x3f80000000000000;
                        v28 = 0;
                        v16 = a4;
                    } else {
                        v16 = a4;
                        if (v30 >= v24->f0x9a_16) {
                            v25 = 0x3f800000;
                            v26 = u128(0x3f800000, 0x0);
                            v27 = 0x3f80000000000000;
                            v28 = 0;
                        } else {
                            v31 = v24->f0x78_64 + ((uint32_t)v30 << 6);
                            v25 = *(uint128_t *)v31;
                            v26 = *(uint128_t *)(v31 + 32);
                            v27 = *(uint128_t *)(v31 + 16);
                            v28 = *(uint128_t *)(v31 + 48);
                        }
                    }
                } else {
                    v25 = 0x3f800000;
                    v26 = u128(0x3f800000, 0x0);
                    v27 = 0x3f80000000000000;
                    v28 = 0;
                }
            }
            v32 = *(uint128_t *)(((char *)((void *)v23)) + 128);
            v33 = *(uint128_t *)(((char *)((void *)v23)) + 80);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v32);
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
            v38 = v_fround_rtz32x4(v_fmul32x4(v35, v37));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = ((uint128_t)v39 << 64) | v39;
            v41 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v40, 0, 1, 2, 4);
            v42 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 96), 4, 5, 6, 3);
            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
            v48 = rcpps(v47);
            v49 = v_select32x4(v_fcmp_oeq32x4(v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
            v50 = v_fmul32x4(v49, v25);
            v51 = v_fmul32x4(v49, v26);
            v52 = v_fmul32x4(v49, v27);
            v53 = (uint32_t)v50;
            v54 = (uint32_t)v52;
            v55 = (uint32_t)v51;
            v56 = (uint32_t)v28;
            v57 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 112), 4, 5, 6, 3);
            v58 = v_fmuladd32x4(v57, v_shuffle32x4(v28, v28, 2, 2, 2, 2), v_fmuladd32x4(v46, v_shuffle32x4(v28, v28, 1, 1, 1, 1), v_fmuladd32x4(v33, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v41)));
            v59 = v_shuffle32x4(v58, v40, 0, 1, 2, 4);
            v60 = v_fround_rtz32x4(v_fmul32x4(v59, v37));
            v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
            v19 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41), 0, 1, 2, 7);
            v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v20 = v_fmuladd32x4(v57, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33)));
            v21 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v33))), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v33))), 0, 0, 1, 2, 7);
        }
    L_b25:
        v62 = ((struct s_1441b46e0_41 *)(*(ptr_u *)(((char *)(v11)) + v12)));
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = ((struct s_1435077f0_46 *)(*(ptr_u *)(v62->f0x8_64 + 32)));
        if (v64->f0x10_8 == 6) {
            v65 = *(uint16_u *)&local_e0[4];
            if (v65 != 0xfffe) {
                v66 = ((uint64_t)(sub_1403dc2f0(v62, v65)));
                v64 = ((struct s_1435077f0_46 *)(*(ptr_u *)(v64->f0x70_64 + ((uint64_t)(uint16_t)v66 << 3))));
                v16 = a4;
            }
        }
        v67 = v64->f0x40_32;
        v68 = v64->f0x44_32;
        v69 = v64->f0x48_32;
        v70 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0)), v22, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v20, v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v19))))), *(uint128_u *)v4);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fcmp_olt32x4(0, v73) & v_fmul32x4(v70, rsqrtps(v73));
        if (!(f32_fma(as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 7, 7)), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)), as_f32((uint32_t)v74) * as_f32((uint32_t)v7)) > 0.75f)) {
            return 0;
        }
        v5 = a1->f0x28_32;
        a4 = v16;
    }
    if (__builtin_expect(!!((uint8_t)((v5 & 2) >> 1) == (uint8_t)a4), 0)) {
        v75 = (struct s_1441b46e0_44 *)a6;
        v76 = (void *)a7;
        v77 = *(uint128_t *)v75;
        v75->f0x8_32 = 0;
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fcmp_olt32x4(0, v80) & v_fmul32x4(rsqrtps(v80), v77);
        *(uint128_t *)v75 = v81;
        v82 = *(uint128_t *)v76;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v82, 0)) & 7) != 0) {
            v83 = v_fsub32x4(v82, *(uint128_u *)v4);
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = a1->f0x30_f32;
            v88 = (uint128_t)as_u32(v87 * 0.017453292f);
            v89 = (uint128_t)as_u32(v87 * 0.01111111f);
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            v91 = (v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v92 = v_ftosi_rtz32x4(v_fadd32x4(v90, v91));
            v93 = v_sitof32x4(v92);
            v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
            v98 = v92 & u128(0x100000001, 0x100000001);
            v99 = v_select32x4(v_eq32x4(v98, 0), v97, v96);
            v100 = v_select32x4(v_sub32x4(0, v98), v97, v96);
            v101 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), v81);
            v102 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v81);
            v103 = v_shuffle32x4(v101, v101, 1, 0, 7, 7);
            v104 = v_fsub32x4(v103, v102);
            v105 = v_fadd32x4(v102, v103);
            *(uint128_t *)v75 = v_shuffle32x4(v_shuffle32x4(v104, v105, 0, 4, 1, 5), v_shuffle32x4(v81, v105, 2, 1, 5, 7), 2, 1, 4, 6);
            v106 = v_shuffle32x4(v105, v104, 0, 5, 2, 3);
            v107 = v_fmul32x4(v_shuffle32x4(v106, v106, 1, 0, 6, 7), v_fcmp_olt32x4(0, v86) & v_fmul32x4(rsqrtps(v86), v83));
            if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        v108 = a3->f0x0_f32;
        if (!(a1->f0x40_f32 >= v108) || !(v108 >= a1->f0x3c_f32)) {
            v109 = 0;
        } else {
            v110 = a3->f0x8_f32;
            v111 = a3->f0x4_32;
            v112 = v_fcmp_ole32x4(v111, (uint128_t)a1->f0x48_32) & v_fcmp_ole32x4((uint128_t)a1->f0x44_32, v111);
            v109 = ((uint64_t)v112 & 0xffffffffffffff00) | ((uint8_t)v112 & (a1->f0x38_f32 >= v110) & (v110 >= a1->f0x34_f32));
        }
    } else {
        v109 = 0;
    }
    return v109;
}

int32_t sub_1441b4f00(uint32_t a1)
{
    uint16_t v1, v9;
    void *v2, *v7, *v10, *v12, *v16;
    uint64_t v3, v4, v5, v6, v11, v13, v14, v15, v19, v20, v21;
    uint32_t v8, v17;
    struct s_1441b4f00_32 *v18;
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    v1 = *(uint16_u *)&g_14a945408;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a945400;
        if (__builtin_expect(!!(*(uint8_t *)&g_14a9453f8 == 0), 1)) {
            v3 = 0;
            while (*(uint32_u *)(((char *)(v2)) + (v3 << 3)) != a1) {
                v3 = v3 + 1;
                if (v1 == v3) {
                    return 0;
                }
            }
        } else {
            v4 = v1;
            v5 = (uint64_t)v2;
            do {
                v6 = v4 >> 1;
                v7 = (void *)(v5 + (v6 << 3));
                v8 = *(uint32_u *)v7;
                v4 = v8 >= a1 ? v6 : ~v6 + v4;
                v5 = v8 < a1 ? (uint64_t)v7 + 8 : v5;
            } while ((int64_t)v4 > 0);
            if (v5 == (uint64_t)v2 + ((uint64_t)v1 << 3) || *(uint32_u *)v5 != a1) {
                return 0;
            }
        }
    }
    v9 = *(uint16_u *)&g_14a945420;
    if (*(uint8_t *)&g_14a945410 == 0) {
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_14a945418;
            v11 = 0;
            do {
                if (*(uint32_u *)(((char *)(v10)) + (v11 << 3)) == a1) {
                    return 0;
                }
                v11 = v11 + 1;
            } while (v9 != v11);
        }
    } else if (v9 != 0) {
        v12 = *(ptr_u *)&g_14a945418;
        v13 = v9;
        v14 = (uint64_t)v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)(v14 + (v15 << 3));
            v17 = *(uint32_u *)v16;
            v13 = v17 >= a1 ? v15 : ~v15 + v13;
            v14 = v17 < a1 ? (uint64_t)v16 + 8 : v14;
        } while ((int64_t)v13 > 0);
        if (v14 != (uint64_t)v12 + ((uint64_t)v9 << 3) && *(uint32_u *)v14 == a1) {
            return 0;
        }
    }
    v18 = (struct s_1441b4f00_32 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(a1);
    if (v18 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18, 0x9b3abb7d)   == 0) {
        return 0;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
    v19 = *(uint64_u *)&g_14a94acc0;
    sub_144ed0120(local_130, 0, ((void *)(v19)));
    *(uint8_t *)&local_1d8[94] = 1;
    v20 = sub_140fa97a0(((struct s_1400cacd0_33 *)(v18)), ((struct s_140b9e800_0 *)(local_130)), v19);
    *(ptr_u *)local_1d8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1d8[116] = 0;
    v21 = *(uint64_u *)&local_1d8[120];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return v20;
}

void sub_1441b50f0(struct s_1441b50f0_0 *a1)
{
    void *v1;
    struct s_1441b50f0_33 *v2;
    uint64_t v3, v6;
    uint128_t v4, v8, v9, v10;
    float v5, v7;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 64;
    if (__builtin_expect(!!(a1->f0x2a78_64 == 0), 0)) {
        a1->f0x0_8 = 11;
    } else {
        sub_1441b5280(((struct s_1414bbe70_0 *)(v1)), ((struct s_140014c20_0 *)(local_a8)), &local_ac);
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
        if ((*(uint8_t *)(a1->f0x2a78_64 + 40) & 1) != 0) {
            v3 = sub_144e63d10(v2->f0x9c_32);
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            local_68 = v4;
            sub_144dc3790(&local_68, local_98);
            v5 = as_f32(local_90);
            if (v3 == 0) {
                local_78 = v4;
                sub_144dc3790(&local_78, local_98);
                v6 = (uint64_t)&local_90;
            } else {
                v6 = v3 + 1608;
            }
            v7 = *(float_u *)&local_a8[8];
            if (v7 > v5 || *(float_u *)v6 + -1.0f > v7) {
                sub_1441b4050(((struct s_1414bbe70_0 *)(v1)), a1); return;
            }
        } else {
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        }
        local_88 = v4;
        sub_144dc3790(&local_88, &local_58);
        v8 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 25.0f)), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 0x29d0) = *(uint128_t *)local_a8;
            a1->f0x29e0_32 = local_ac;
            a1->f0x0_8 = 10;
            return;
        }
    }
    sub_1441b4050(((struct s_1414bbe70_0 *)(v1)), a1); return;
}

void sub_1441b5280(struct s_1441b5280_0 *a1, struct s_1441b5280_1 *a2, void *a3)
{
    uint128_t xmm11;
    struct s_1441b5280_32 *v1, *v13;
    struct s_1441b5280_33 *v2;
    uint8_t v3, v11;
    float v4, v12, v35, v36, v37;
    struct s_1441b5280_34 *v5;
    uint32_t v6, v14;
    void *v7, *v31;
    uint64_t v8, v32;
    struct s_1441b5280_35 *v9;
    uint128_t v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33,
        v34, v38, v39, v40, v41;
    uint8_t local_f8[24];

    v1 = (struct s_1441b5280_32 *)a1->f0x2a38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1441b5280_33 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(v1->f0x0_32);
    if (v2 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2910);
        v3 = 0;
        v4 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44) + 0.1f;
    } else {
        v5 = (struct s_1441b5280_34 *)v2->f0xb8_64;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2910);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v3 = 0;
            v4 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44) + 0.1f;
        } else {
            v6 = v5->f0xc_32;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v3 = 0;
                v4 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44) + 0.1f;
            } else {
                v7 = (void *)v5->f0x10_64;
                v8 = ((uint64_t)v6 << 6) + (uint64_t)v7;
                v9 = ((struct s_140004ce0_1 *)(((char *)(v7)) + 32));
                v10 = v_eq32x4(xmm11, xmm11);
                v3 = 0;
                v11 = 0;
                v4 = 0.0f;
                for (;;) {
                    v12 = *(float_u *)(((char *)((void *)v9)) - 8);
                    v13 = (struct s_1441b5280_32 *)a1->f0x2a38_64;
                    v14 = v9->f0x8_32;
                    v15 = (uint128_t)as_u32(0.01111111f * v12);
                    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    v17 = (uint128_t)as_u32(v12 * 0.017453292f);
                    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v19 = v_sitof32x4(v18);
                    v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v19, v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
                    v21 = v_fmul32x4(v20, v20);
                    v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v23 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
                    v24 = v18 & u128(0x100000001, 0x100000001);
                    v25 = v_select32x4(v_eq32x4(v24, 0), v23, v22);
                    v26 = v_select32x4(v_sub32x4(0, v24), v23, v22);
                    v27 = v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v28 = *(uint128_t *)(((char *)((void *)v9)) - 32);
                    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, v10) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
                    v30 = v_fmuladd32x4(v28, v27, v_shuffle32x4(v29, v29, 1, 1, 3, 3));
                    if (v14 != v13->f0x24_32) {
                        if ((v3 & 1) != 0 || v14 != v13->f0x18_32) goto continue_b12;
                        v4 = f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30));
                        ((struct class_146681060 *)((struct class_146681060 *)local_f8))->ctor();
                        v31 = (void *)v9->f0x0_64;
                        v32 = VCALL(v31, 4)(v31, local_f8, v27, v28);
                        if ((uint8_t)v32 != 0) {
                            v4 = v4 - *(float_u *)&local_f8[20];
                        }
                        v10 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                        v11 = 1;
                    } else {
                        v3 = 1;
                        v11 = 1;
                        v4 = f32_max_x86(as_f32((uint32_t)v30 ^ 0x80000000), as_f32((uint32_t)v30));
                    }
                continue_b12:
                    if ((uint64_t)v9 + 32 != v8) {
                        v9 = ((struct s_140004ce0_1 *)(((char *)((void *)v9)) + 64));
                    } else {
                        break;
                    }
                }
                if ((v11 & 1) == 0) {
                    v4 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44) + 0.1f;
                }
            }
        }
    }
    v33 = *(uint128_t *)(((char *)((void *)a1)) + 0x2920);
    v34 = atan2f(v33 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x2924_32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = 3.1415927f - as_f32((uint32_t)v34);
    v36 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 6.2831855f), 0, 32), insert128(0x40490fdb, as_u32(v35), 0, 32), insert128(0x4116cbe4, as_u32(9.424778f - as_f32((uint32_t)v34)), 0, 32)), insert128(0xc0490fdb, as_u32(-3.1415927f - as_f32((uint32_t)v34)), 0, 32)));
    *(float_u *)a3 = v36;
    v37 = f32_fma(*(float_u *)(a1->f0x2a38_64 + 48), 0.017453292f, v36);
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37 + 3.1415927f), (uint128_t)as_u32(v37), (uint128_t)as_u32(v37 + 6.2831855f)), (uint128_t)as_u32(v37 + -6.2831855f));
    v38 = v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint128_t *)a2 = v38;
    if ((v3 & 1) != 0) {
        v39 = a1->f0x2958_32;
        v40 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v41 = v_fneg32x4(v40);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v40, v41), v38);
    }
    a2->f0x8_32 = *(uint32_u *)(((char *)((void *)a1)) + ((*(uint32_u *)(a1->f0x2a38_64 + 40) & 1) << 4) + 0x2938);
    return;
}

void sub_1441b56c0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v32, v39, v69, v71, v80, v81, v98;
    void *v2, *v21, *v42, *v47, *v48, *v62, *v72, *v90, *v106, *v107, *v140, *v145, *v151, *v152, *v163,
        *v173, *v176, *v179, *v180, *v190, *v191, *v197;
    int64_t v3, v20, v27, v28, v29, v30, v31, v33, v41, v49;
    uint128_t v9, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v34, v35, v36, v37, v38, v40,
        v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65,
        v66, v67, v68, v70, v73, v74, v75, v76, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v91,
        v92, v93, v94, v96, v97, v99, v100, v101, v102, v103, v104, v105, v108, v109, v110, v111, v112,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142, v143, v144, v146, v147,
        v148, v149, v150, v153, v154, v155, v156, v157, v158, v159, v162, v164, v165, v166, v167, v168,
        v169, v170, v174, v175, v177, v178, v181, v182, v183, v184, v185, v186, v188, v189, v192, v193,
        v194, v195, v196;
    float v77, v95, v113, v160, v161, v171, v172, v187;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = *(uint128_t *)(((char *)(a1)) + (v8 << 4));
                    if (v3 > (int64_t)v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            v14 = *(uint128_t *)a4;
                            v15 = v_fsub32x4(v14, *(uint128_u *)(((char *)(a1)) + (v13 << 4)));
                            v16 = v_fsub32x4(v14, *(uint128_u *)(((char *)(a1)) + (v10 << 4)));
                            v17 = v_fmul32x4(v15, v15);
                            v18 = v_fmul32x4(v16, v16);
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))), 0)) {
                                v10 = v13;
                            }
                            *(uint128_t *)(((char *)(a1)) + (v11 << 4)) = *(uint128_t *)(((char *)(a1)) + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_t *)v7 = *(uint128_t *)v6;
                        v10 = v4;
                    }
                    if ((int64_t)v10 >= v3) {
                        for (;;) {
                            v19 = *(uint128_t *)a4;
                            v20 = (int64_t)(v10 - 1) >> 1;
                            v21 = ((char *)(a1)) + (v20 << 4);
                            v22 = v_fsub32x4(v19, *(uint128_u *)v21);
                            v23 = v_fsub32x4(v19, v9);
                            v24 = v_fmul32x4(v23, v23);
                            v25 = v_fmul32x4(v22, v22);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) break;
                            *(uint128_t *)(((char *)(a1)) + (v10 << 4)) = *(uint128_t *)v21;
                            if (v20 < v3) {
                                v10 = v20;
                                break;
                            }
                            v10 = v20;
                        }
                    }
                    *(uint128_t *)(((char *)(a1)) + (v10 << 4)) = v9;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 16;
                    *(uint128_t *)a2 = *(uint128_t *)a1;
                    v26 = *(uint128_t *)a2;
                    v27 = (uint64_t)a2 - (uint64_t)a1;
                    v28 = (v27 >> 4) - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            v34 = *(uint128_t *)a4;
                            v35 = v_fsub32x4(v34, *(uint128_u *)(((char *)(a1)) + (v33 << 4)));
                            v36 = v_fsub32x4(v34, *(uint128_u *)(((char *)(a1)) + (v30 << 4)));
                            v37 = v_fmul32x4(v35, v35);
                            v38 = v_fmul32x4(v36, v36);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
                                v30 = v33;
                            }
                            *(uint128_t *)(((char *)(a1)) + (v31 << 4)) = *(uint128_t *)(((char *)(a1)) + (v30 << 4));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 0x10) == 0 && v30 == v29) {
                        *(uint128_t *)(((char *)(a1)) + (v29 << 4)) = *(uint128_t *)(((char *)(a1)) + (v28 << 4));
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b106;
                    for (;;) {
                        v39 = v30 - 1;
                        v40 = *(uint128_t *)a4;
                        v41 = v39 >> 1;
                        v42 = ((char *)(a1)) + (v41 << 4);
                        v43 = v_fsub32x4(v40, *(uint128_u *)v42);
                        v44 = v_fsub32x4(v40, v26);
                        v45 = v_fmul32x4(v44, v44);
                        v46 = v_fmul32x4(v43, v43);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) break;
                        *(uint128_t *)(((char *)(a1)) + (v30 << 4)) = *(uint128_t *)v42;
                        if (v39 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v41;
                    }
                continue_b106:
                    *(uint128_t *)(((char *)(a1)) + (v30 << 4)) = v26;
                    if (v27 <= 16) {
                        return;
                    }
                }
            }
            v47 = ((char *)(a2)) - 16;
            v48 = ((char *)(a1)) + (v3 << 4);
            v49 = (int64_t)((uint64_t)v47 - (uint64_t)a1) >> 4;
            if (__builtin_expect(!!(v49 < 41), 0)) {
                v50 = *(uint128_t *)a4;
                v51 = *(uint128_t *)v48;
                v52 = v_fsub32x4(v50, *(uint128_u *)a1);
                v53 = v_fsub32x4(v50, v51);
                v54 = v_fmul32x4(v53, v53);
                v55 = v_fmul32x4(v52, v52);
                v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v56)) {
                    *(uint128_t *)v48 = *(uint128_t *)a1;
                    *(uint128_t *)a1 = v51;
                    v50 = *(uint128_t *)a4;
                    v57 = v_fsub32x4(v50, *(uint128_u *)v48);
                    v58 = v_fmul32x4(v57, v57);
                    v56 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                }
                v59 = *(uint128_t *)v47;
                v60 = v_fsub32x4(v50, v59);
                v61 = v_fmul32x4(v60, v60);
                if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) {
                    v62 = v48;
                } else {
                    *(uint128_t *)v47 = *(uint128_t *)v48;
                    *(uint128_t *)v48 = v59;
                    v63 = *(uint128_t *)a4;
                    v64 = v_fsub32x4(v63, v59);
                    v65 = v_fsub32x4(v63, *(uint128_u *)a1);
                    v66 = v_fmul32x4(v64, v64);
                    v67 = v_fmul32x4(v65, v65);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) {
                        v62 = v48;
                    } else {
                        *(uint128_t *)a1 = v59;
                        *(uint128_t *)v48 = *(uint128_t *)a1;
                        v62 = v48;
                    }
                }
            } else {
                v68 = *(uint128_t *)a4;
                v69 = (uint64_t)(v49 + 1) >> 3;
                v70 = v_fsub32x4(v68, *(uint128_u *)a1);
                v71 = v69 << 4;
                v72 = ((char *)(a1)) + v71;
                v73 = *(uint128_t *)v72;
                v74 = v_fmul32x4(v70, v70);
                v75 = v_fsub32x4(v68, v73);
                v76 = v_fmul32x4(v75, v75);
                v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > v77) {
                    *(uint128_t *)a1 = v73;
                    *(uint128_t *)v72 = *(uint128_t *)a1;
                    v68 = *(uint128_t *)a4;
                    v78 = v_fsub32x4(v68, *(uint128_u *)v72);
                    v79 = v_fmul32x4(v78, v78);
                    v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                }
                v80 = v69 << 5;
                v81 = v80 + (uint64_t)a1;
                v82 = *(uint128_t *)v81;
                v83 = v_fsub32x4(v68, v82);
                v84 = v_fmul32x4(v83, v83);
                if (v77 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
                    *(uint128_t *)v81 = *(uint128_t *)v72;
                    *(uint128_t *)v72 = v82;
                    v68 = *(uint128_t *)a4;
                    v85 = v_fsub32x4(v68, *(uint128_u *)a1);
                    v86 = v_fsub32x4(v68, v82);
                    v87 = v_fmul32x4(v86, v86);
                    v88 = v_fmul32x4(v85, v85);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))) {
                        *(uint128_t *)a1 = v82;
                        *(uint128_t *)v72 = *(uint128_t *)a1;
                        v68 = *(uint128_t *)a4;
                    }
                }
                v89 = *(uint128_t *)v48;
                v90 = ((char *)(v48)) - v71;
                v91 = v_fsub32x4(v68, *(uint128_u *)v90);
                v92 = v_fsub32x4(v68, v89);
                v93 = v_fmul32x4(v92, v92);
                v94 = v_fmul32x4(v91, v91);
                v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) > v95) {
                    *(uint128_t *)v90 = v89;
                    *(uint128_t *)v48 = *(uint128_t *)v90;
                    v68 = *(uint128_t *)a4;
                    v96 = v_fsub32x4(v68, *(uint128_u *)v48);
                    v97 = v_fmul32x4(v96, v96);
                    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                }
                v98 = v71 + (uint64_t)v48;
                v99 = *(uint128_t *)v98;
                v100 = v_fsub32x4(v68, v99);
                v101 = v_fmul32x4(v100, v100);
                if (v95 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)))) {
                    *(uint128_t *)v98 = *(uint128_t *)v48;
                    *(uint128_t *)v48 = v99;
                    v68 = *(uint128_t *)a4;
                    v102 = v_fsub32x4(v68, *(uint128_u *)v90);
                    v103 = v_fsub32x4(v68, v99);
                    v104 = v_fmul32x4(v103, v103);
                    v105 = v_fmul32x4(v102, v102);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))) {
                        *(uint128_t *)v90 = v99;
                        *(uint128_t *)v48 = *(uint128_t *)v90;
                        v68 = *(uint128_t *)a4;
                    }
                }
                v106 = ((char *)(v47)) - v80;
                v107 = ((char *)(v47)) + (-v69 << 4);
                v108 = *(uint128_t *)v107;
                v109 = v_fsub32x4(v68, *(uint128_u *)v106);
                v110 = v_fsub32x4(v68, v108);
                v111 = v_fmul32x4(v110, v110);
                v112 = v_fmul32x4(v109, v109);
                v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > v113) {
                    *(uint128_t *)v106 = v108;
                    *(uint128_t *)v107 = *(uint128_t *)v106;
                    v68 = *(uint128_t *)a4;
                    v114 = v_fsub32x4(v68, *(uint128_u *)v107);
                    v115 = v_fmul32x4(v114, v114);
                    v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)));
                }
                v116 = *(uint128_t *)v47;
                v117 = v_fsub32x4(v68, v116);
                v118 = v_fmul32x4(v117, v117);
                if (v113 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)))) {
                    *(uint128_t *)v47 = *(uint128_t *)v107;
                    *(uint128_t *)v107 = v116;
                    v68 = *(uint128_t *)a4;
                    v119 = v_fsub32x4(v68, *(uint128_u *)v106);
                    v120 = v_fsub32x4(v68, v116);
                    v121 = v_fmul32x4(v120, v120);
                    v122 = v_fmul32x4(v119, v119);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)))) {
                        *(uint128_t *)v107 = *(uint128_t *)v106;
                        *(uint128_t *)v106 = v116;
                        v68 = *(uint128_t *)a4;
                    }
                }
                v123 = *(uint128_t *)v48;
                v124 = v_fsub32x4(v68, *(uint128_u *)v72);
                v125 = v_fsub32x4(v68, v123);
                v126 = v_fmul32x4(v124, v124);
                v127 = v_fmul32x4(v125, v125);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) > as_f32((uint32_t)v128)) {
                    *(uint128_t *)v48 = *(uint128_t *)v72;
                    *(uint128_t *)v72 = v123;
                    v68 = *(uint128_t *)a4;
                    v129 = v_fsub32x4(v68, *(uint128_u *)v48);
                    v130 = v_fmul32x4(v129, v129);
                    v128 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                }
                v131 = *(uint128_t *)v107;
                v132 = v_fsub32x4(v68, v131);
                v133 = v_fmul32x4(v132, v132);
                if (!(as_f32((uint32_t)v128) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))))) {
                    v62 = v48;
                } else {
                    *(uint128_t *)v107 = *(uint128_t *)v48;
                    *(uint128_t *)v48 = v131;
                    v134 = *(uint128_t *)a4;
                    v135 = v_fsub32x4(v134, v131);
                    v136 = v_fsub32x4(v134, *(uint128_u *)v72);
                    v137 = v_fmul32x4(v135, v135);
                    v138 = v_fmul32x4(v136, v136);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))))) {
                        v62 = v48;
                    } else {
                        *(uint128_t *)v48 = *(uint128_t *)v72;
                        *(uint128_t *)v72 = v131;
                        v62 = v48;
                    }
                }
            }
            while ((uint64_t)v62 > (uint64_t)a1) {
                v139 = *(uint128_t *)a4;
                v140 = ((char *)(v62)) - 16;
                v141 = v_fsub32x4(v139, *(uint128_u *)v140);
                v142 = v_fsub32x4(v139, *(uint128_u *)v62);
                v143 = v_fmul32x4(v141, v141);
                v144 = v_fmul32x4(v142, v142);
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))))) break;
                v62 = v140;
            }
            v145 = ((char *)(v48)) + 16;
            while ((uint64_t)v145 < (uint64_t)a2) {
                v146 = *(uint128_t *)a4;
                v147 = v_fsub32x4(v146, *(uint128_u *)v145);
                v148 = v_fsub32x4(v146, *(uint128_u *)v62);
                v149 = v_fmul32x4(v147, v147);
                v150 = v_fmul32x4(v148, v148);
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))))) break;
                v145 = ((char *)(v145)) + 16;
            }
            v151 = v145;
            v152 = v62;
            for (;;) {
                if ((uint64_t)v145 < (uint64_t)a2) {
                    v153 = *(uint128_t *)a4;
                    v154 = v_fsub32x4(v153, *(uint128_u *)v62);
                    v155 = v_fsub32x4(v153, *(uint128_u *)v145);
                    v156 = v_fmul32x4(v154, v154);
                    v157 = v_fmul32x4(v155, v155);
                    v158 = (uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v159 = (uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    v160 = as_f32((uint32_t)v_shuffle32x4(v159, v159, 0, 0, 0, 0));
                    v161 = as_f32((uint32_t)v_shuffle32x4(v158, v158, 0, 0, 0, 0));
                    if (!(v160 > v161)) {
                        if (v161 > v160) goto L_b42;
                        if (v145 != v151) {
                            *(uint128_t *)v151 = *(uint128_t *)v145;
                            v162 = *(uint128_t *)v151;
                            *(uint128_t *)v145 = v162;
                        }
                        v151 = ((char *)(v151)) + 16;
                    }
                    v145 = ((char *)(v145)) + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v152 <= (uint64_t)a1) {
                    v163 = v152;
                } else {
                    do {
                        v164 = *(uint128_t *)a4;
                        v163 = ((char *)(v152)) - 16;
                        v165 = v_fsub32x4(v164, *(uint128_u *)v163);
                        v166 = v_fsub32x4(v164, *(uint128_u *)v62);
                        v167 = v_fmul32x4(v165, v165);
                        v168 = v_fmul32x4(v166, v166);
                        v169 = (uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                        v170 = (uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                        v171 = as_f32((uint32_t)v_shuffle32x4(v170, v170, 0, 0, 0, 0));
                        v172 = as_f32((uint32_t)v_shuffle32x4(v169, v169, 0, 0, 0, 0));
                        if (!(v171 > v172)) {
                            if (v172 > v171) {
                                v163 = v152;
                                goto L_b52;
                            }
                            v173 = ((char *)(v62)) - 16;
                            if (v152 == v62) {
                                v62 = v173;
                            } else {
                                *(uint128_t *)v173 = *(uint128_t *)v163;
                                v174 = *(uint128_t *)v173;
                                *(uint128_t *)v163 = v174;
                                v62 = v173;
                            }
                        }
                        v152 = v163;
                    } while ((uint64_t)v152 > (uint64_t)a1);
                }
            L_b52:
                if (v145 == a2 && v163 == a1) break;
                if (v163 == a1) {
                    v175 = *(uint128_t *)v62;
                    if (v151 != v145) {
                        *(uint128_t *)v151 = v175;
                        *(uint128_t *)v62 = *(uint128_t *)v151;
                        v175 = *(uint128_t *)v62;
                    }
                    *(uint128_t *)v62 = *(uint128_t *)v145;
                    *(uint128_t *)v145 = v175;
                    v145 = ((char *)(v145)) + 16;
                    v62 = ((char *)(v62)) + 16;
                    v151 = ((char *)(v151)) + 16;
                    v152 = v163;
                } else {
                    v152 = ((char *)(v163)) - 16;
                    if (v145 == a2) {
                        v176 = ((char *)(v62)) - 16;
                        if (v163 == v62) {
                            v177 = *(uint128_t *)v176;
                        } else {
                            *(uint128_t *)v152 = *(uint128_t *)v176;
                            v177 = *(uint128_t *)v152;
                            *(uint128_t *)v176 = v177;
                        }
                        v151 = ((char *)(v151)) - 16;
                        *(uint128_t *)v151 = v177;
                        *(uint128_t *)v176 = *(uint128_t *)v151;
                        v62 = v176;
                    } else {
                        *(uint128_t *)v145 = *(uint128_t *)v152;
                        v178 = *(uint128_t *)v145;
                        *(uint128_t *)v152 = v178;
                        v145 = ((char *)(v145)) + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v62 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v151))) {
                sub_1441b56c0(a1, v62, a3, a4);
                v2 = a2;
                a1 = v151;
            } else {
                sub_1441b56c0(v151, a2, a3, a4);
                v2 = v62;
                a2 = v62;
                v151 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v151;
    }
    if (a1 == a2) {
        return;
    }
    v179 = ((char *)(a1)) + 16;
    if (v179 == a2) {
        return;
    }
    v180 = a1;
    do {
        v181 = *(uint128_t *)a4;
        v182 = *(uint128_t *)(((char *)(v180)) + 16);
        v183 = v_fsub32x4(v181, *(uint128_u *)a1);
        v184 = v_fsub32x4(v181, v182);
        v185 = v_fmul32x4(v183, v183);
        v186 = v_fmul32x4(v184, v184);
        v187 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > v187)), 0)) {
            v188 = v_fsub32x4(v181, *(uint128_u *)(((char *)(v179)) - 16));
            v189 = v_fmul32x4(v188, v188);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7))) > v187)) {
                v190 = v179;
            } else {
                v191 = v179;
                do {
                    v190 = ((char *)(v191)) - 16;
                    *(uint128_t *)v191 = *(uint128_t *)v190;
                    v192 = *(uint128_t *)a4;
                    v193 = v_fsub32x4(v192, v182);
                    v194 = v_fsub32x4(v192, *(uint128_u *)(((char *)(v191)) - 32));
                    v195 = v_fmul32x4(v193, v193);
                    v196 = v_fmul32x4(v194, v194);
                    v191 = v190;
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))));
            }
        } else {
            sub_140301860(a1, v179, ((char *)(v180)) + 32);
            v190 = a1;
        }
        *(uint128_t *)v190 = v182;
        v197 = ((char *)(v179)) + 16;
        v180 = v179;
        v179 = v197;
    } while (v179 != a2);
    return;
}

void sub_1441b6010(struct s_1441b6010_0 *a1, struct s_1441b6010_1 *a2, struct s_1441b6010_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v6;
    float v5;

    v1 = a1->f0x1924_32;
    if (v1 != a1->f0x1920_32) {
        v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 7);
        v3 = ((char *)(v2)) + 6448;
        a1->f0x1924_32 = v1 + 1;
        sub_1441b68d0(((struct s_14001a900_33 *)(v3)));
        *(uint128_t *)(((char *)(v2)) + 6528) = *(uint128_t *)a2;
        v4 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        *(uint128_t *)(((char *)(v2)) + 6544) = *(uint128_t *)a3;
        v5 = f32_max_x86(a2->f0x8_f32, a3->f0x8_f32);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3));
        *(uint128_t *)v3 = v_shuffle32x4(v6, (uint128_t)as_u32(v5 + 0.1f), 0, 1, 4, 3);
        *(uint64_u *)(((char *)(v2)) + 6464) = v6;
        *(float_u *)(((char *)(v2)) + 6472) = v5 + -0.4f;
        *(uint32_u *)(((char *)(v2)) + 6476) = (uint32_t)(v6 >> 96);
    }
    return;
}

void sub_1441b60d0(struct s_1441b60d0_0 *a1)
{
    uint64_t v1, v3, v7, v13, v21, v22, v23, v24, v38, v39, v40, v41, v43, v47, v48, v54, v55;
    uint32_t v2, v12, v18, v25;
    v256_t v4, v5, v6, v8, v9, v28, v29, v30, v32, v33, v34, v36, v50, v51, v52;
    struct s_1441b60d0_33 *v10;
    struct s_1441b60d0_34 *v11;
    void *v14, *v15, *v16, *v17, *v26, *v27, *v31, *v45, *v49, *v53;
    struct s_1441b60d0_35 *v19;
    struct s_1441b60d0_36 *v20, *v37, *v44, *v46;
    struct s_1441b60d0_38 *v35;
    uint16_t v42;
    uint64_t local_16a8;
    uint64_t local_16a0;
    uint64_t local_1698;
    uint64_t local_1690;
    uint8_t local_1688[48];
    uint8_t local_1658[40];
    uint8_t local_1630[1024];
    uint8_t local_1230[109];
    uint8_t local_11b8[400];
    uint8_t local_1028[572];
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[40];
    uint8_t local_918[352];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1024];
    uint8_t local_150[120];
    uint8_t local_d8[112];

    __chkstk();
    v1 = ((uint64_t)a1->f0x4_8 << 1) + 2;
    *(uint32_u *)&local_918[320] = 0;
    *(uint128_u *)&local_918[328] = 0;
    *(ptr_u *)&local_918[344] = local_7b8;
    *(uint32_u *)&local_918[336] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_7b8[568] = 0;
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_1658)));
    if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
        memcpy(local_de8, local_1658, 1424);
    } else {
        v2 = *(uint32_u *)&local_1658[36];
        *(v256_u *)local_de8 = *(v256_u *)local_1658;
        *(uint64_u *)&local_de8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_de8[32] = v2;
            }
            memcpy(local_dc0, local_1630, v3);
            *(uint32_u *)&local_de8[36] = v2;
        }
        v4 = *(v256_u *)local_1230;
        v5 = *(v256_u *)&local_1230[77];
        v6 = *(v256_u *)&local_1230[64];
        v7 = *(uint64_u *)&local_11b8[32];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_1230[32];
        v8 = *(v256_u *)local_11b8;
        *(v256_u *)&local_dc0[1101] = v5;
        *(v256_u *)&local_dc0[1088] = v6;
        *(v256_u *)&local_dc0[1024] = v4;
        *(uint64_u *)&local_948[32] = v7;
        *(v256_u *)local_948 = v8;
        memcpy(local_918, &local_11b8[48], 144);
        v9 = *(v256_u *)&local_11b8[204];
        *(v256_u *)&local_918[144] = *(v256_u *)&local_11b8[192];
        *(v256_u *)&local_918[156] = v9;
    }
    *(ptr_u *)local_de8 = local_948;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_11b8)));
    *(uint32_u *)&local_7b8[568] = 256;
    v10 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_de8));
    v10->f0x1f_8 = (v10->f0x1f_8 & 0xfc) | 2;
    v10->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_dc0[1096] = v1;
    sub_1400d0320(((struct s_140095710_0 *)(local_de8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0)), 0);
    *(ptr_u *)&local_1658[8] = (void *)sub_1441b68c0;
    *(uint64_u *)local_1658 = 0;
    sub_1451ae490(((struct s_140095710_0 *)(local_de8)), local_1658);
    v11 = (struct s_1441b60d0_34 *)sub_144febb80(local_de8);
    v12 = a1->f0x1924_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 112;
        v14 = (void *)sub_144f97130(v13);
        v15 = ((char *)(v14)) + v13;
        v16 = v14;
        do {
            *(uint128_u *)(((char *)(v16)) + 10) = 0;
            *(uint128_u *)v16 = 0;
            v17 = ((char *)(v16)) + 31;
            *(uint8_t *)v17 = *(uint8_t *)v17 & 0xc0;
            *(v256_u *)(((char *)(v16)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v16)) + 65) = v256(0, 0, 0, 0);
            *(uint8_t *)(((char *)(v16)) + 30) = 6;
            v16 = ((char *)(v16)) + 112;
        } while (v16 != v15);
        v11->f0xd0_32 = *(uint8_t *)(((char *)(v14)) + 30);
        v11->f0xc8_32 = 112;
        v11->f0xc0_64 = (uint64_t)v14;
        v11->f0xe9_8 = v12;
        v11->f0xd8_64 = 0;
        v11->f0xe0_32 = 0;
        v11->f0xea_8 = 1;
        v18 = a1->f0x1924_32;
        if (v18 != 0) {
            local_1690 = (uint64_t)a1 + ((uint64_t)v18 << 7) + 6448;
            local_1698 = (uint64_t)local_1230;
            local_16a0 = (uint64_t)local_150;
            local_16a8 = (uint64_t)local_d8;
            v19 = ((struct s_1441b60d0_35 *)(((char *)((void *)a1)) + 6448));
            do {
                sub_144e71130(v19->f0x38_32);
                v19->f0x3e_16 = 0;
                v19->f0x40_32 = 0;
                v20 = (struct s_1441b60d0_36 *)v19->f0x20_64;
                if (v20 != NULL) {
                    memset(v20, 0, (uint32_t)v19->f0x3c_16 << 6);
                    if (v19->f0x3c_16 != 0) {
                        v21 = 0;
                        v22 = 42;
                        do {
                            v21 = v21 + 1;
                            v23 = v19->f0x20_64 + v22;
                            *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v23 = 0;
                            *(uint16_u *)(v23 - 2) = 0xffff;
                            v22 = v22 + 64;
                        } while (v21 < v19->f0x3c_16);
                    }
                    if (v19->f0x20_64 != 0) {
                        sub_144ec6720();
                        v24 = v19->f0x20_64;
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        v19->f0x20_64 = 0;
                        sub_144ec6670();
                        v19->f0x44_8 = 0;
                    }
                }
                v19->f0x3c_16 = 1;
                *(uint32_u *)&local_11b8[368] = 0;
                *(uint128_u *)&local_11b8[376] = 0;
                *(ptr_u *)&local_11b8[392] = local_1028;
                *(uint32_u *)&local_11b8[384] = 6;
                *(uint64_u *)&local_1028[48] = 128;
                *(uint32_u *)&local_1028[568] = 0;
                sub_144f63ee0(((struct s_14010a590_0 *)(local_578)));
                if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
                    memcpy(local_1658, local_578, 1296);
                } else {
                    v25 = *(uint32_u *)&local_578[36];
                    *(v256_u *)local_1658 = *(v256_u *)local_578;
                    *(uint64_u *)&local_1658[32] = 256;
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        if (v25 >= 257) {
                            *(uint32_u *)&local_1658[32] = v25;
                        }
                        memcpy(local_1630, local_550, (uint64_t)v25 << 2);
                        *(uint32_u *)&local_1658[36] = v25;
                    }
                    v26 = (void *)local_16a0;
                    v27 = (void *)local_16a8;
                    v28 = *(v256_u *)v26;
                    v29 = *(v256_u *)(((char *)(v26)) + 32);
                    v30 = *(v256_u *)(((char *)(v26)) + 64);
                    v31 = (void *)local_1698;
                    *(v256_u *)(((char *)(v31)) + 77) = *(v256_u *)(((char *)(v26)) + 77);
                    *(v256_u *)(((char *)(v31)) + 64) = v30;
                    *(v256_u *)(((char *)(v31)) + 32) = v29;
                    *(v256_u *)v31 = v28;
                    v32 = *(v256_u *)v27;
                    v33 = *(v256_u *)(((char *)(v27)) + 32);
                    v34 = *(v256_u *)(((char *)(v27)) + 64);
                    *(v256_u *)&local_11b8[80] = *(v256_u *)(((char *)(v27)) + 80);
                    *(v256_u *)&local_11b8[64] = v34;
                    *(v256_u *)&local_11b8[32] = v33;
                    *(v256_u *)local_11b8 = v32;
                }
                *(ptr_u *)local_1658 = local_11b8;
                *(v256_u *)&local_1688[16] = *(v256_u *)v19;
                v35 = (struct s_1441b60d0_38 *)sub_144febb80(local_1658);
                v36 = *(v256_u *)&local_1688[16];
                *(uint64_u *)local_1688 = 0x3ccccccd3ccccccd;
                *(uint64_u *)&local_1688[8] = 0x3ccccccd3ccccccd;
                *(v256_u *)local_578 = v36;
                sub_1453159b0(v35, local_578, local_1688);
                v35->f0x60_8 = 1;
                *(ptr_u *)&local_11b8[376] = ((char *)((void *)v19)) + 32;
                if (__builtin_expect(!!(v19->f0x40_32 == 3), 0)) {
                    sub_144e71130(v19->f0x38_32);
                    v19->f0x3e_16 = 0;
                    v19->f0x40_32 = 0;
                    v37 = (struct s_1441b60d0_36 *)v19->f0x20_64;
                    if (v37 == NULL) goto L_b41;
                    memset(v37, 0, (uint32_t)v19->f0x3c_16 << 6);
                    if (v19->f0x3c_16 != 0) {
                        v38 = 0;
                        v39 = 42;
                        do {
                            v38 = v38 + 1;
                            v40 = v19->f0x20_64 + v39;
                            *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v40 = 0;
                            *(uint16_u *)(v40 - 2) = 0xffff;
                            v39 = v39 + 64;
                        } while (v38 < v19->f0x3c_16);
                    }
                }
                v41 = v19->f0x20_64;
                if (__builtin_expect(!!(v41 == 0), 0)) {
                L_b41:
                    sub_144ec6720();
                    v42 = v19->f0x3c_16;
                    v43 = (uint32_t)v42 << 6;
                    v44 = (struct s_1441b60d0_36 *)sub_144f97130(v43);
                    if (__builtin_expect(!!(v42 != 0 && v44 != NULL), 1)) {
                        v45 = ((char *)((void *)v44)) + v43;
                        v46 = v44;
                        do {
                            *(v256_u *)(((char *)((void *)v46)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v46 = v256(0, 0, 0, 0);
                            v46->f0x20_64 = 0xffffffff00000000;
                            v46->f0x28_16 = 0xffff;
                            v46 = ((struct s_1400dd220_37 *)(((char *)((void *)v46)) + 64));
                        } while (v46 != v45);
                    }
                    v19->f0x20_64 = (uint64_t)v44;
                    sub_144ec6670();
                    v19->f0x44_8 = 1;
                    v41 = v19->f0x20_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1658)), ((void *)(v41)), v19->f0x3c_16, 0);
                *(ptr_u *)(*(uint64_u *)local_1658 + 16) = ((char *)((void *)v19)) + 32;
                v47 = ((uint64_t)(sub_14010a570(local_1658)));
                v49 = (void *)v11->f0xc0_64;
                v48 = v11->f0xe8_8;
                v11->f0xe8_8 = v48 + 1;
                v50 = *(v256_u *)v47;
                v51 = *(v256_u *)(v47 + 32);
                v52 = *(v256_u *)(v47 + 64);
                v53 = ((char *)(v49)) + v48 * 112;
                *(v256_u *)(((char *)(v53)) + 80) = *(v256_u *)(v47 + 80);
                *(v256_u *)(((char *)(v53)) + 64) = v52;
                *(v256_u *)(((char *)(v53)) + 32) = v51;
                *(v256_u *)v53 = v50;
                if (*(uint8_t *)&local_1230[102] == 1 && v11->f0xe0_32 != 0) {
                    *(uint128_u *)(v11->f0xd8_64 + ((uint64_t)((uint32_t)v11->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_1230[8];
                }
                *(uint64_u *)&local_1028[48] = 128;
                *(uint32_u *)&local_11b8[388] = 0;
                v54 = *(uint64_u *)&local_11b8[392];
                if ((uint64_t)local_1028 != v54 && v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)&local_11b8[384] = 6;
                *(uint64_u *)&local_11b8[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1658)));
                v19 = ((struct s_1441b60d0_35 *)(((char *)((void *)v19)) + 128));
            } while ((uint64_t)v19 != local_1690);
        }
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_de8)), 1);
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_918[340] = 0;
    v55 = *(uint64_u *)&local_918[344];
    if ((uint64_t)local_7b8 != v55 && v55 != 0) {
        sub_144d9c130(v55);
    }
    *(uint32_u *)&local_918[336] = 6;
    *(uint64_u *)&local_918[344] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_de8)));
    return;
}

int8_t sub_1441b68c0(struct s_1441b68c0_0 *a1)
{
    return (a1->f0xfa_8 & 8) == 0;
}

struct s_1441b68d0_0 *sub_1441b68d0(struct s_1441b68d0_0 *a1)
{
    sub_1441a98b0(((struct s_1441a98b0_0 *)(a1)));
    a1->f0x70_32 = 0;
    return a1;
}

void sub_1441b68f0(struct s_1441b68f0_0 *a1)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v14, v15, v16, v26;
    float v2, v3, v4, v5;
    uint32_t v6, v7, v17;
    uint64_t v18, v28, v29, v30, v31, v33, v37;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_1441b68f0_34 *v25;
    struct s_1441b68f0_36 *v27, *v34, *v36;
    uint16_t v32;
    void *v35;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1256];
    uint8_t local_918[40];
    uint8_t local_8f0[1133];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x2950);
    v2 = a1->f0x2988_f32;
    v3 = a1->f0x2990_f32;
    v4 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44);
    if (a1->f0x4_8 != 1) {
        v5 = f32_min_x86(0.5f * a1->f0x2998_f32, v4);
        v6 = as_u32(v5) ^ 0x80000000;
        v4 = 0.5f * a1->f0x2994_f32;
        v7 = as_u32(v5);
    } else {
        v6 = as_u32(v4) ^ 0x80000000;
        v7 = as_u32(v4);
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 0x2960);
    v9 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), v_shuffle32x4(v1, (uint128_t)as_u32(v3 + v2), 0, 1, 4, 3));
    v10 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v11 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3))) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v8);
    v12 = v_shuffle32x4(v11, v11, 1, 0, 7, 7);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v12, v10), v13, 0, 4, 1, 5), v_shuffle32x4(v8, v13, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    v15 = v_fsub32x4(v9, v14);
    v16 = v_fadd32x4(v14, v9);
    *(uint128_t *)(((char *)((void *)a1)) + 6352) = v15;
    *(uint128_t *)(((char *)((void *)a1)) + 6368) = v16;
    *(uint32_u *)&local_478[368] = 0;
    *(uint128_u *)&local_478[376] = 0;
    *(ptr_u *)&local_478[392] = local_2e8;
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_2e8[568] = 0;
    sub_14445bfe0(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_918, local_e28, 1296);
    } else {
        v17 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_918 = *(v256_u *)local_e28;
        *(uint64_u *)&local_918[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_918[32] = v17;
            }
            memcpy(local_8f0, local_e00, v18);
            *(uint32_u *)&local_918[36] = v17;
        }
        v19 = *(v256_u *)&local_e00[1056];
        v20 = *(v256_u *)&local_e00[1088];
        v21 = *(v256_u *)&local_e00[1024];
        *(v256_u *)&local_8f0[1101] = *(v256_u *)&local_e00[1101];
        *(v256_u *)&local_8f0[1088] = v20;
        *(v256_u *)&local_8f0[1056] = v19;
        v22 = *(v256_u *)&local_e00[1144];
        v23 = *(v256_u *)&local_e00[1176];
        *(v256_u *)&local_8f0[1024] = v21;
        *(v256_u *)local_478 = v22;
        *(v256_u *)&local_478[32] = v23;
        v24 = *(v256_u *)&local_e00[1224];
        *(v256_u *)&local_478[64] = *(v256_u *)&local_e00[1208];
        *(v256_u *)&local_478[80] = v24;
    }
    *(ptr_u *)local_918 = local_478;
    v25 = (struct s_1441b68f0_34 *)sub_14010a570(local_918);
    v26 = v7;
    *(uint128_t *)local_e28 = v15;
    *(uint128_t *)&local_e28[16] = v16;
    local_e38 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    sub_1453159b0(v25, local_e28, &local_e38);
    v25->f0x60_8 = 1;
    *(uint64_u *)&local_8f0[1104] = 0x200000;
    sub_1400d0320(((struct s_140095710_0 *)(local_918)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0)), 0);
    *(uint64_u *)local_e28 = 0;
    *(ptr_u *)&local_e28[8] = (void *)sub_1441b68c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_918)), local_e28);
    *(ptr_u *)&local_478[376] = ((char *)((void *)a1)) + 6384;
    if (a1->f0x1910_32 == 3) {
        sub_144e71130(a1->f0x1908_32);
        a1->f0x190e_16 = 0;
        a1->f0x1910_32 = 0;
        v27 = (struct s_1441b68f0_36 *)a1->f0x18f0_64;
        if (v27 == NULL) goto L_b21;
        memset(v27, 0, (uint32_t)a1->f0x190c_16 << 6);
        if (a1->f0x190c_16 != 0) {
            v28 = 0;
            v29 = 42;
            do {
                v28 = v28 + 1;
                v30 = a1->f0x18f0_64 + v29;
                *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                *(uint8_t *)v30 = 0;
                *(uint16_u *)(v30 - 2) = 0xffff;
                v29 = v29 + 64;
            } while (v28 < a1->f0x190c_16);
        }
    }
    v31 = a1->f0x18f0_64;
    if (v31 == 0) {
    L_b21:
        sub_144ec6720();
        v32 = a1->f0x190c_16;
        v33 = (uint32_t)v32 << 6;
        v34 = (struct s_1441b68f0_36 *)sub_144f97130(v33);
        if (v32 != 0 && v34 != NULL) {
            v35 = ((char *)((void *)v34)) + v33;
            v36 = v34;
            do {
                *(v256_u *)(((char *)((void *)v36)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v36 = v256(0, 0, 0, 0);
                v36->f0x20_64 = 0xffffffff00000000;
                v36->f0x28_16 = 0xffff;
                v36 = ((struct s_1400dd220_37 *)(((char *)((void *)v36)) + 64));
            } while (v36 != v35);
        }
        a1->f0x18f0_64 = (uint64_t)v34;
        sub_144ec6670();
        a1->f0x1914_8 = 1;
        v31 = a1->f0x18f0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_918)), ((void *)(v31)), a1->f0x190c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_918 + 16) = ((char *)((void *)a1)) + 6384;
    sub_1400d0610(((struct s_140095710_0 *)(local_918)), 1);
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_478[388] = 0;
    v37 = *(uint64_u *)&local_478[392];
    if (__builtin_expect(!!((uint64_t)local_2e8 != v37 && v37 != 0), 1)) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_478[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_918)));
    return;
}

void sub_1441b6ee0(struct s_1441b6ee0_0 *a1)
{
    uint32_t v1, v11, v17, v24;
    uint64_t v2, v6, v12, v20, v21, v22, v23, v37, v38, v39, v40, v42, v46, v47, v52, v53;
    v256_t v3, v4, v5, v7, v8, v27, v28, v29, v31, v32, v49, v50;
    struct s_1441b6ee0_33 *v9;
    struct s_1441b6ee0_34 *v10;
    void *v13, *v14, *v15, *v16, *v25, *v26, *v30, *v35, *v44, *v48, *v51;
    struct s_1441b6ee0_35 *v18;
    struct s_1441b6ee0_36 *v19, *v36, *v43, *v45;
    uint128_t v33, v34;
    uint16_t v41;
    uint64_t local_1688;
    uint64_t local_1680;
    uint64_t local_1678;
    uint64_t local_1670;
    uint128_t local_1668;
    uint128_t local_1658;
    uint8_t local_1648[40];
    uint8_t local_1620[1024];
    uint8_t local_1220[109];
    uint8_t local_11a8[400];
    uint8_t local_1018[572];
    uint8_t local_dd8[40];
    uint8_t local_db0[1133];
    uint8_t local_938[40];
    uint8_t local_908[352];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1024];
    uint8_t local_140[120];
    uint8_t local_c8[80];

    __chkstk();
    *(uint32_u *)&local_908[320] = 0;
    *(uint128_u *)&local_908[328] = 0;
    *(ptr_u *)&local_908[344] = local_7a8;
    *(uint32_u *)&local_908[336] = 6;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_7a8[568] = 0;
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_1648)));
    if (*(uint8_t *)(*(uint64_u *)local_1648 + 30) != 3) {
        memcpy(local_dd8, local_1648, 1424);
    } else {
        v1 = *(uint32_u *)&local_1648[36];
        *(v256_u *)local_dd8 = *(v256_u *)local_1648;
        *(uint64_u *)&local_dd8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_dd8[32] = v1;
            }
            memcpy(local_db0, local_1620, v2);
            *(uint32_u *)&local_dd8[36] = v1;
        }
        v3 = *(v256_u *)local_1220;
        v4 = *(v256_u *)&local_1220[77];
        v5 = *(v256_u *)&local_1220[64];
        v6 = *(uint64_u *)&local_11a8[32];
        *(v256_u *)&local_db0[1056] = *(v256_u *)&local_1220[32];
        v7 = *(v256_u *)local_11a8;
        *(v256_u *)&local_db0[1101] = v4;
        *(v256_u *)&local_db0[1088] = v5;
        *(v256_u *)&local_db0[1024] = v3;
        *(uint64_u *)&local_938[32] = v6;
        *(v256_u *)local_938 = v7;
        memcpy(local_908, &local_11a8[48], 144);
        v8 = *(v256_u *)&local_11a8[204];
        *(v256_u *)&local_908[144] = *(v256_u *)&local_11a8[192];
        *(v256_u *)&local_908[156] = v8;
    }
    *(ptr_u *)local_dd8 = local_938;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_11a8)));
    *(uint32_u *)&local_7a8[568] = 256;
    v9 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_dd8));
    v9->f0x1f_8 = (v9->f0x1f_8 & 0xfc) | 2;
    v9->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_db0[1104] = 0x200000;
    sub_1400d0320(((struct s_140095710_0 *)(local_dd8)), ((struct s_1400016d0_33 *)(a1->f0x2a70_64)), 0);
    *(ptr_u *)&local_1648[8] = (void *)sub_1441b68c0;
    *(uint64_u *)local_1648 = 0;
    sub_1451ae490(((struct s_140095710_0 *)(local_dd8)), local_1648);
    v10 = (struct s_1441b6ee0_34 *)sub_144febb80(local_dd8);
    v11 = a1->f0x874_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        v13 = (void *)sub_144f97130(v12);
        v14 = ((char *)(v13)) + v12;
        v15 = v13;
        do {
            *(uint128_u *)(((char *)(v15)) + 10) = 0;
            *(uint128_u *)v15 = 0;
            v16 = ((char *)(v15)) + 31;
            *(uint8_t *)v16 = *(uint8_t *)v16 & 0xc0;
            *(uint8_t *)(((char *)(v15)) + 30) = 0;
            *(v256_u *)(((char *)(v15)) + 48) = v256(0, 0, 0, 0);
            v15 = ((char *)(v15)) + 80;
        } while (v15 != v14);
        v10->f0xd0_32 = *(uint8_t *)(((char *)(v13)) + 30);
        v10->f0xc8_32 = 80;
        v10->f0xc0_64 = (uint64_t)v13;
        v10->f0xe9_8 = v11;
        v10->f0xd8_64 = 0;
        v10->f0xe0_32 = 0;
        v10->f0xea_8 = 1;
        v17 = a1->f0x874_32;
        if (v17 != 0) {
            local_1678 = (uint64_t)local_1220;
            local_1670 = (uint64_t)a1 + ((uint64_t)v17 << 7) + 2176;
            local_1680 = (uint64_t)local_140;
            local_1688 = (uint64_t)local_c8;
            v18 = ((struct s_1441b6ee0_35 *)(((char *)((void *)a1)) + 2176));
            do {
                sub_144e71130(v18->f0x38_32);
                v18->f0x3e_16 = 0;
                v18->f0x40_32 = 0;
                v19 = (struct s_1441b6ee0_36 *)v18->f0x20_64;
                if (v19 != NULL) {
                    memset(v19, 0, (uint32_t)v18->f0x3c_16 << 6);
                    if (v18->f0x3c_16 != 0) {
                        v20 = 0;
                        v21 = 42;
                        do {
                            v20 = v20 + 1;
                            v22 = v18->f0x20_64 + v21;
                            *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v22 = 0;
                            *(uint16_u *)(v22 - 2) = 0xffff;
                            v21 = v21 + 64;
                        } while (v20 < v18->f0x3c_16);
                    }
                    if (v18->f0x20_64 != 0) {
                        sub_144ec6720();
                        v23 = v18->f0x20_64;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                        v18->f0x20_64 = 0;
                        sub_144ec6670();
                        v18->f0x44_8 = 0;
                    }
                }
                v18->f0x3c_16 = 1;
                *(uint32_u *)&local_11a8[368] = 0;
                *(uint128_u *)&local_11a8[376] = 0;
                *(ptr_u *)&local_11a8[392] = local_1018;
                *(uint32_u *)&local_11a8[384] = 6;
                *(uint64_u *)&local_1018[48] = 128;
                *(uint32_u *)&local_1018[568] = 0;
                sub_1451ae520(((struct s_14010a590_0 *)(local_568)));
                if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
                    memcpy(local_1648, local_568, 1264);
                } else {
                    v24 = *(uint32_u *)&local_568[36];
                    *(v256_u *)local_1648 = *(v256_u *)local_568;
                    *(uint64_u *)&local_1648[32] = 256;
                    if (v24 != 0) {
                        if (v24 >= 257) {
                            *(uint32_u *)&local_1648[32] = v24;
                        }
                        memcpy(local_1620, local_540, (uint64_t)v24 << 2);
                        *(uint32_u *)&local_1648[36] = v24;
                    }
                    v25 = (void *)local_1680;
                    v26 = (void *)local_1688;
                    v27 = *(v256_u *)v25;
                    v28 = *(v256_u *)(((char *)(v25)) + 32);
                    v29 = *(v256_u *)(((char *)(v25)) + 64);
                    v30 = (void *)local_1678;
                    *(v256_u *)(((char *)(v30)) + 77) = *(v256_u *)(((char *)(v25)) + 77);
                    *(v256_u *)(((char *)(v30)) + 64) = v29;
                    *(v256_u *)(((char *)(v30)) + 32) = v28;
                    *(v256_u *)v30 = v27;
                    v31 = *(v256_u *)v26;
                    v32 = *(v256_u *)(((char *)(v26)) + 32);
                    *(v256_u *)&local_11a8[48] = *(v256_u *)(((char *)(v26)) + 48);
                    *(v256_u *)&local_11a8[32] = v32;
                    *(v256_u *)local_11a8 = v31;
                }
                *(ptr_u *)local_1648 = local_11a8;
                v33 = *(uint128_t *)v18;
                v34 = *(uint128_t *)(((char *)((void *)v18)) + 16);
                v35 = (void *)sub_144febb80(local_1648);
                local_1668 = v34;
                local_1658 = v33;
                sub_1451ae4b0(v35, &local_1658, &local_1668);
                *(ptr_u *)&local_11a8[376] = ((char *)((void *)v18)) + 32;
                if (__builtin_expect(!!(v18->f0x40_32 == 3), 0)) {
                    sub_144e71130(v18->f0x38_32);
                    v18->f0x3e_16 = 0;
                    v18->f0x40_32 = 0;
                    v36 = (struct s_1441b6ee0_36 *)v18->f0x20_64;
                    if (v36 == NULL) goto L_b42;
                    memset(v36, 0, (uint32_t)v18->f0x3c_16 << 6);
                    if (v18->f0x3c_16 != 0) {
                        v37 = 0;
                        v38 = 42;
                        do {
                            v37 = v37 + 1;
                            v39 = v18->f0x20_64 + v38;
                            *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v39 = 0;
                            *(uint16_u *)(v39 - 2) = 0xffff;
                            v38 = v38 + 64;
                        } while (v37 < v18->f0x3c_16);
                    }
                }
                v40 = v18->f0x20_64;
                if (__builtin_expect(!!(v40 == 0), 0)) {
                L_b42:
                    sub_144ec6720();
                    v41 = v18->f0x3c_16;
                    v42 = (uint32_t)v41 << 6;
                    v43 = (struct s_1441b6ee0_36 *)sub_144f97130(v42);
                    if (__builtin_expect(!!(v41 != 0 && v43 != NULL), 1)) {
                        v44 = ((char *)((void *)v43)) + v42;
                        v45 = v43;
                        do {
                            *(v256_u *)(((char *)((void *)v45)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v45 = v256(0, 0, 0, 0);
                            v45->f0x20_64 = 0xffffffff00000000;
                            v45->f0x28_16 = 0xffff;
                            v45 = ((struct s_1400dd220_37 *)(((char *)((void *)v45)) + 64));
                        } while (v45 != v44);
                    }
                    v18->f0x20_64 = (uint64_t)v43;
                    sub_144ec6670();
                    v18->f0x44_8 = 1;
                    v40 = v18->f0x20_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1648)), ((void *)(v40)), v18->f0x3c_16, 0);
                *(ptr_u *)(*(uint64_u *)local_1648 + 16) = ((char *)((void *)v18)) + 32;
                v46 = ((uint64_t)(sub_144febb80(local_1648)));
                v48 = (void *)v10->f0xc0_64;
                v47 = v10->f0xe8_8;
                v10->f0xe8_8 = v47 + 1;
                v49 = *(v256_u *)v46;
                v50 = *(v256_u *)(v46 + 32);
                v51 = ((char *)(v48)) + ((uint32_t)(v47 * 5) << 4);
                *(v256_u *)(((char *)(v51)) + 48) = *(v256_u *)(v46 + 48);
                *(v256_u *)(((char *)(v51)) + 32) = v50;
                *(v256_u *)v51 = v49;
                if (*(uint8_t *)&local_1220[102] == 1 && v10->f0xe0_32 != 0) {
                    *(uint128_u *)(v10->f0xd8_64 + ((uint64_t)((uint32_t)v10->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_1220[8];
                }
                *(uint64_u *)&local_1018[48] = 128;
                *(uint32_u *)&local_11a8[388] = 0;
                v52 = *(uint64_u *)&local_11a8[392];
                if (__builtin_expect(!!((uint64_t)local_1018 != v52 && v52 != 0), 1)) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)&local_11a8[384] = 6;
                *(uint64_u *)&local_11a8[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1648)));
                v18 = ((struct s_1441b6ee0_35 *)(((char *)((void *)v18)) + 128));
            } while ((uint64_t)v18 != local_1670);
        }
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_dd8)), 1);
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_908[340] = 0;
    v53 = *(uint64_u *)&local_908[344];
    if ((uint64_t)local_7a8 != v53 && v53 != 0) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_908[336] = 6;
    *(uint64_u *)&local_908[344] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
    return;
}

void sub_1441b76a0(struct s_1441b76a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6;

    v1 = a1->f0x874_32;
    if (v1 != a1->f0x870_32) {
        v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 7);
        v3 = ((char *)(v2)) + 2176;
        a1->f0x874_32 = v1 + 1;
        sub_1441b68d0(((struct s_14001a900_33 *)(v3)));
        *(uint128_t *)(((char *)(v2)) + 2256) = *(uint128_t *)a2;
        v4 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        *(uint128_t *)(((char *)(v2)) + 2272) = *(uint128_t *)a3;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 0x2960);
        v6 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_fmul32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        *(uint128_t *)v3 = v6;
        *(uint128_t *)(((char *)(v2)) + 2192) = v_fmuladd32x4(v5, u128(0xbf000000bf000000, 0xbf000000bf000000), v6);
    }
    return;
}

void sub_1441b7760(struct s_1441b7760_0 *a1)
{
    struct s_1441b7760_32 *v1;
    uint128_t v2, v3, v9, v11, v12, v13, v14, v15, v26;
    float v4, v5, v7, v10;
    struct s_1441b7760_34 *v6;
    void *v8;
    uint32_t v16;
    uint64_t v17, v21, v27;
    v256_t v18, v19, v20, v22, v23;
    struct s_1441b7760_36 *v24;
    struct s_1441b7760_37 *v25;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[40];
    uint8_t local_e90[1133];
    uint8_t local_a18[40];
    uint8_t local_9e8[188];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[40];
    uint8_t local_458[352];
    uint8_t local_2f8[572];

    v1 = ((struct s_143ba2510_32 *)(*(ptr_u *)&g_14a94acb8));
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2960);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v4 = v1->f0x14_f32 - v1->f0x2c_f32;
    if (a1->f0x4_8 != 1) {
        v5 = a1->f0x2988_f32;
        v6 = (struct s_1441b7760_34 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v8 = (void *)v6->f0x928_64;
            if (v8 == NULL) {
                v7 = v5;
            } else {
                v9 = VCALL(v8, 6)(v8);
                v7 = as_f32((uint32_t)v9) + v5;
            }
        }
    } else {
        v7 = a1->f0x2958_f32 - v4;
    }
    v10 = v4 + v4;
    *(uint32_u *)&local_458[320] = 0;
    *(uint128_u *)&local_458[328] = 0;
    *(ptr_u *)&local_458[344] = local_2f8;
    *(uint32_u *)&local_458[336] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    v11 = v_fmul32x4(v2, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v12 = v_fmul32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_shuffle32x4(v11, v11, 1, 0, 7, 7);
    v14 = v_fadd32x4(v12, v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v13, v12), v14, 0, 4, 1, 5), v_shuffle32x4(v2, v14, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_eb8)));
    if (*(uint8_t *)(*(uint64_u *)local_eb8 + 30) != 3) {
        memcpy(local_928, local_eb8, 1424);
    } else {
        v16 = *(uint32_u *)&local_eb8[36];
        *(v256_u *)local_928 = *(v256_u *)local_eb8;
        *(uint64_u *)&local_928[32] = 256;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            if (v16 >= 257) {
                *(uint32_u *)&local_928[32] = v16;
            }
            memcpy(local_900, local_e90, v17);
            *(uint32_u *)&local_928[36] = v16;
        }
        v18 = *(v256_u *)&local_e90[1024];
        v19 = *(v256_u *)&local_e90[1101];
        v20 = *(v256_u *)&local_e90[1088];
        v21 = *(uint64_u *)&local_a18[32];
        *(v256_u *)&local_900[1056] = *(v256_u *)&local_e90[1056];
        v22 = *(v256_u *)local_a18;
        *(v256_u *)&local_900[1101] = v19;
        *(v256_u *)&local_900[1088] = v20;
        *(v256_u *)&local_900[1024] = v18;
        *(uint64_u *)&local_488[32] = v21;
        *(v256_u *)local_488 = v22;
        memcpy(local_458, local_9e8, 144);
        v23 = *(v256_u *)&local_9e8[156];
        *(v256_u *)&local_458[144] = *(v256_u *)&local_9e8[144];
        *(v256_u *)&local_458[156] = v23;
    }
    *(ptr_u *)local_928 = local_488;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_a18)));
    *(uint64_u *)&local_900[1104] = 0x200000;
    sub_1400d0320(((struct s_140095710_0 *)(local_928)), ((struct s_1400016d0_33 *)(a1->f0x2a70_64)), 0);
    *(uint64_u *)local_eb8 = 0;
    *(ptr_u *)&local_eb8[8] = (void *)sub_1441b68c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_928)), local_eb8);
    v24 = (struct s_1441b7760_36 *)sub_144febb80(local_928);
    v25 = (struct s_1441b7760_37 *)sub_144f97130(336);
    *(uint128_u *)v25 = 0;
    *(uint128_u *)(((char *)((void *)v25)) + 10) = 0;
    *(v256_u *)(((char *)((void *)v25)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v25)) + 65) = v256(0, 0, 0, 0);
    v25->f0x1e_16 = 7;
    *(uint128_u *)(((char *)((void *)v25)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)v25)) + 122) = 0;
    *(v256_u *)(((char *)((void *)v25)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v25)) + 177) = v256(0, 0, 0, 0);
    v25->f0x8e_16 = 7;
    *(uint128_u *)(((char *)((void *)v25)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)v25)) + 234) = 0;
    *(v256_u *)(((char *)((void *)v25)) + 289) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v25)) + 272) = v256(0, 0, 0, 0);
    v25->f0xfe_16 = 7;
    v24->f0xd0_32 = 7;
    v24->f0xc8_32 = 112;
    v24->f0xc0_64 = (uint64_t)v25;
    v24->f0xe9_16 = 259;
    v24->f0xd8_64 = 0;
    v24->f0xe0_32 = 0;
    *(ptr_u *)local_eb8 = local_928;
    *(ptr_u *)&local_eb8[8] = a1;
    *(float_u *)&local_eb8[16] = v10;
    *(float_u *)&local_eb8[20] = v7;
    local_ec8 = 0;
    sub_1441b8b60(((struct s_1441b8b60_0 *)(local_eb8)), &local_ec8);
    v26 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    local_ed8 = v_fmuladd32x4(v_fneg32x4(v15), v26, u128(0x8000000080000000, 0x8000000080000000));
    sub_1441b8b60(((struct s_1441b8b60_0 *)(local_eb8)), &local_ed8);
    local_ee8 = v_fmul32x4(v15, v26);
    sub_1441b8b60(((struct s_1441b8b60_0 *)(local_eb8)), &local_ee8);
    sub_1400d0610(((struct s_140095710_0 *)(local_928)), 1);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_458[340] = 0;
    v27 = *(uint64_u *)&local_458[344];
    if ((uint64_t)local_2f8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_458[336] = 6;
    *(uint64_u *)&local_458[344] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return;
}

void sub_1441b7ce0(struct s_1441b7ce0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm13;
    void *v1, *v13, *v26, *v31, *v33, *v37, *v38, *v39, *v40, *v41, *v46, *v47, *v49, *v50, *v54, *v59,
        *v67, *v75;
    uint128_t v2, v6, v7, v8, v9, v10, v27, v28, v32, v34, v35, v36;
    float v3, v4, v5, v12, v14, v25;
    struct s_1441b7ce0_34 *v11;
    uint32_t v15, v30, v48;
    uint64_t v16, v20, v42, v43, v44, v45, v60, v61, v62, v63, v65, v69, v70, v77, v78;
    v256_t v17, v18, v19, v21, v22, v51, v52, v53, v55, v56, v57, v72, v73, v74;
    struct s_1441b7ce0_36 *v23;
    struct s_1441b7ce0_37 *v24, *v71;
    int32_t v29;
    struct s_1441b7ce0_39 *v58;
    uint16_t v64;
    struct s_1441b7ce0_41 *v66, *v68;
    uint8_t v76;
    uint64_t local_16e0;
    uint64_t local_16d8;
    uint64_t local_16d0;
    uint64_t local_16c8;
    uint64_t local_16c0;
    uint128_t local_16b8;
    uint8_t local_16a8[40];
    uint8_t local_1680[1024];
    uint8_t local_1280[109];
    uint8_t local_1208[40];
    uint8_t local_11d8[352];
    uint8_t local_1078[572];
    uint8_t local_e38[40];
    uint8_t local_e10[1024];
    uint8_t local_a10[120];
    uint8_t local_998[112];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[40];
    uint8_t local_458[352];
    uint8_t local_2f8[572];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 0x2960;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x2988_f32;
    v4 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44);
    v5 = v3 + a1->f0x2990_f32;
    v6 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(a3, a3)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v2);
    v7 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    v8 = v_shuffle32x4(v6, v6, 1, 0, 7, 7);
    v9 = v_fsub32x4(v8, v7);
    v10 = v_fadd32x4(v7, v8);
    v11 = (struct s_1441b7ce0_34 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v11 == NULL) {
        v12 = v3;
    } else {
        v13 = (void *)v11->f0x928_64;
        if (v13 == NULL) {
            v12 = v3;
        } else {
            v12 = v3 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13, v10, v8, v9));
        }
    }
    v14 = v12 - v5;
    *(uint32_u *)&local_458[320] = 0;
    *(uint128_u *)&local_458[328] = 0;
    *(ptr_u *)&local_458[344] = local_2f8;
    *(uint32_u *)&local_458[336] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_16a8)));
    if (*(uint8_t *)(*(uint64_u *)local_16a8 + 30) != 3) {
        memcpy(local_928, local_16a8, 1424);
    } else {
        v15 = *(uint32_u *)&local_16a8[36];
        *(v256_u *)local_928 = *(v256_u *)local_16a8;
        *(uint64_u *)&local_928[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_928[32] = v15;
            }
            memcpy(local_900, local_1680, v16);
            *(uint32_u *)&local_928[36] = v15;
        }
        v17 = *(v256_u *)local_1280;
        v18 = *(v256_u *)&local_1280[77];
        v19 = *(v256_u *)&local_1280[64];
        v20 = *(uint64_u *)&local_1208[32];
        *(v256_u *)&local_900[1056] = *(v256_u *)&local_1280[32];
        v21 = *(v256_u *)local_1208;
        *(v256_u *)&local_900[1101] = v18;
        *(v256_u *)&local_900[1088] = v19;
        *(v256_u *)&local_900[1024] = v17;
        *(uint64_u *)&local_488[32] = v20;
        *(v256_u *)local_488 = v21;
        memcpy(local_458, local_11d8, 144);
        v22 = *(v256_u *)&local_11d8[156];
        *(v256_u *)&local_458[144] = *(v256_u *)&local_11d8[144];
        *(v256_u *)&local_458[156] = v22;
    }
    *(ptr_u *)local_928 = local_488;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_1208)));
    *(uint64_u *)&local_900[1104] = 0x200000;
    sub_1400d0320(((struct s_140095710_0 *)(local_928)), ((struct s_1400016d0_33 *)(a1->f0x2a70_64)), 0);
    *(uint64_u *)local_16a8 = 0;
    *(ptr_u *)&local_16a8[8] = (void *)sub_1441b68c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_928)), local_16a8);
    v23 = (struct s_1441b7ce0_36 *)sub_144febb80(local_928);
    v24 = (struct s_1441b7ce0_37 *)sub_144f97130(336);
    v25 = v14 * 0.33333334f;
    v26 = ((char *)((void *)a1)) + 1520;
    *(uint128_u *)v24 = 0;
    *(uint128_u *)(((char *)((void *)v24)) + 10) = 0;
    *(v256_u *)(((char *)((void *)v24)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v24)) + 65) = v256(0, 0, 0, 0);
    v24->f0x1e_16 = 7;
    *(uint128_u *)(((char *)((void *)v24)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)v24)) + 122) = 0;
    *(v256_u *)(((char *)((void *)v24)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v24)) + 177) = v256(0, 0, 0, 0);
    v24->f0x8e_16 = 7;
    *(uint128_u *)(((char *)((void *)v24)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)v24)) + 234) = 0;
    *(v256_u *)(((char *)((void *)v24)) + 289) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v24)) + 272) = v256(0, 0, 0, 0);
    v24->f0xfe_16 = 7;
    v23->f0xd0_32 = 7;
    v23->f0xc8_32 = 112;
    v23->f0xc0_64 = (uint64_t)v24;
    v23->f0xe9_16 = 259;
    v23->f0xd8_64 = 0;
    v23->f0xe0_32 = 0;
    local_16c0 = (uint64_t)v26;
    local_16c8 = (uint64_t)local_1280;
    local_16d0 = (uint64_t)local_a10;
    local_16d8 = (uint64_t)local_998;
    local_16e0 = (uint64_t)local_1208;
    v27 = (uint128_t)as_u32(v4 + 0.1f);
    v28 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v2, v10, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    v29 = 0;
    for (;;) {
        v30 = a1->f0x5e4_32;
        a1->f0x5e4_32 = v30 + 1;
        v31 = ((char *)(v26)) + (uint64_t)v30 * 80;
        sub_1441a98b0(((struct s_1441a98b0_0 *)(v31)));
        if (a1->f0x4_8 != 0) {
            v32 = a1->f0x2978_32;
        } else {
            v32 = insert128(xmm13, as_u32(f32_fma(v25, (float)v29, v5)), 0, 32);
        }
        v33 = ((char *)(v31)) + 32;
        v34 = v_shuffle32x4(v_fmuladd32x4(0, *(uint128_t *)v1, *(uint128_u *)(((char *)((void *)a1)) + 0x2950)), v32, 0, 1, 4, 3);
        v35 = v_fsub32x4(v34, v28);
        v36 = v_fadd32x4(v28, v34);
        *(uint128_t *)v31 = v35;
        *(uint128_t *)(((char *)(v31)) + 16) = v36;
        v37 = ((char *)(v31)) + 56;
        sub_144e71130(*(uint32_u *)v37);
        v38 = ((char *)(v31)) + 62;
        *(uint16_u *)v38 = 0;
        v39 = ((char *)(v31)) + 64;
        *(uint32_u *)v39 = 0;
        v40 = *(ptr_u *)v33;
        if (v40 != NULL) {
            v41 = ((char *)(v31)) + 60;
            memset(v40, 0, (uint32_t)*(uint16_u *)v41 << 6);
            if (*(uint16_u *)v41 != 0) {
                v42 = 0;
                v43 = 42;
                do {
                    v42 = v42 + 1;
                    v44 = *(uint64_u *)v33 + v43;
                    *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v44 = 0;
                    *(uint16_u *)(v44 - 2) = 0xffff;
                    v43 = v43 + 64;
                } while (v42 < *(uint16_u *)v41);
            }
            if (*(uint64_u *)v33 != 0) {
                sub_144ec6720();
                v45 = *(uint64_u *)v33;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint64_u *)v33 = 0;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v31)) + 68) = 0;
            }
        }
        v46 = ((char *)(v31)) + 60;
        *(uint16_u *)v46 = 64;
        *(uint32_u *)&local_11d8[320] = 0;
        *(uint128_u *)&local_11d8[328] = 0;
        *(ptr_u *)&local_11d8[344] = local_1078;
        *(uint32_u *)&local_11d8[336] = 6;
        *(uint64_u *)&local_1078[48] = 128;
        *(uint32_u *)&local_1078[568] = 0;
        sub_14445bfe0(((struct s_14010a590_0 *)(local_e38)));
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_16a8, local_e38, 1296);
            v47 = (void *)local_16e0;
        } else {
            v48 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_16a8 = *(v256_u *)local_e38;
            *(uint64_u *)&local_16a8[32] = 256;
            if (v48 != 0) {
                if (v48 >= 257) {
                    *(uint32_u *)&local_16a8[32] = v48;
                }
                memcpy(local_1680, local_e10, (uint64_t)v48 << 2);
                *(uint32_u *)&local_16a8[36] = v48;
            }
            v49 = (void *)local_16d0;
            v50 = (void *)local_16d8;
            v51 = *(v256_u *)v49;
            v52 = *(v256_u *)(((char *)(v49)) + 32);
            v53 = *(v256_u *)(((char *)(v49)) + 64);
            v54 = (void *)local_16c8;
            *(v256_u *)(((char *)(v54)) + 77) = *(v256_u *)(((char *)(v49)) + 77);
            *(v256_u *)(((char *)(v54)) + 64) = v53;
            *(v256_u *)(((char *)(v54)) + 32) = v52;
            *(v256_u *)v54 = v51;
            v55 = *(v256_u *)v50;
            v56 = *(v256_u *)(((char *)(v50)) + 32);
            v57 = *(v256_u *)(((char *)(v50)) + 64);
            v47 = (void *)local_16e0;
            *(v256_u *)(((char *)(v47)) + 80) = *(v256_u *)(((char *)(v50)) + 80);
            *(v256_u *)(((char *)(v47)) + 64) = v57;
            *(v256_u *)(((char *)(v47)) + 32) = v56;
            *(v256_u *)v47 = v55;
        }
        *(ptr_u *)local_16a8 = v47;
        v58 = (struct s_1441b7ce0_39 *)sub_14010a570(local_16a8);
        *(uint128_t *)local_e38 = v35;
        *(uint128_t *)&local_e38[16] = v36;
        local_16b8 = u128(0x3e0000003e000000, 0x3e0000003e000000);
        sub_1453159b0(v58, local_e38, &local_16b8);
        v58->f0x60_8 = 1;
        *(ptr_u *)&local_11d8[328] = v33;
        if (*(uint32_u *)v39 == 3) {
            sub_144e71130(*(uint32_u *)v37);
            *(uint16_u *)v38 = 0;
            *(uint32_u *)v39 = 0;
            v59 = *(ptr_u *)v33;
            if (v59 == NULL) goto L_b45;
            memset(v59, 0, (uint32_t)*(uint16_u *)v46 << 6);
            if (*(uint16_u *)v46 != 0) {
                v60 = 0;
                v61 = 42;
                do {
                    v60 = v60 + 1;
                    v62 = *(uint64_u *)v33 + v61;
                    *(uint64_u *)(v62 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v62 = 0;
                    *(uint16_u *)(v62 - 2) = 0xffff;
                    v61 = v61 + 64;
                } while (v60 < *(uint16_u *)v46);
            }
        }
        v63 = *(uint64_u *)v33;
        if (v63 == 0) {
        L_b45:
            sub_144ec6720();
            v64 = *(uint16_u *)v46;
            v65 = (uint32_t)v64 << 6;
            v66 = (struct s_1441b7ce0_41 *)sub_144f97130(v65);
            if (__builtin_expect(!!(v64 != 0 && v66 != NULL), 1)) {
                v67 = ((char *)((void *)v66)) + v65;
                v68 = v66;
                do {
                    *(v256_u *)(((char *)((void *)v68)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v68 = v256(0, 0, 0, 0);
                    v68->f0x20_64 = 0xffffffff00000000;
                    v68->f0x28_16 = 0xffff;
                    v68 = ((struct s_1400dd220_37 *)(((char *)((void *)v68)) + 64));
                } while (v68 != v67);
            }
            *(ptr_u *)v33 = v66;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v31)) + 68) = 1;
            v63 = *(uint64_u *)v33;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_16a8)), ((void *)(v63)), *(uint16_u *)v46, 0);
        *(ptr_u *)(*(uint64_u *)local_16a8 + 16) = v33;
        v69 = ((uint64_t)(sub_14010a570(local_16a8)));
        v70 = v23->f0xe8_8;
        v71 = (struct s_1441b7ce0_37 *)v23->f0xc0_64;
        v23->f0xe8_8 = v70 + 1;
        v72 = *(v256_u *)v69;
        v73 = *(v256_u *)(v69 + 32);
        v74 = *(v256_u *)(v69 + 64);
        v75 = ((char *)((void *)v71)) + v70 * 112;
        *(v256_u *)(((char *)(v75)) + 80) = *(v256_u *)(v69 + 80);
        *(v256_u *)(((char *)(v75)) + 64) = v74;
        *(v256_u *)(((char *)(v75)) + 32) = v73;
        *(v256_u *)v75 = v72;
        if (*(uint8_t *)&local_1280[102] == 1 && v23->f0xe0_32 != 0) {
            *(uint128_u *)(v23->f0xd8_64 + ((uint64_t)((uint32_t)v23->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_1280[8];
        }
        v76 = a1->f0x4_8;
        *(uint64_u *)&local_1078[48] = 128;
        *(uint32_u *)&local_11d8[340] = 0;
        v26 = (void *)local_16c0;
        v77 = *(uint64_u *)&local_11d8[344];
        if ((uint64_t)local_1078 != v77 && v77 != 0) {
            sub_144d9c130(v77);
        }
        *(uint32_u *)&local_11d8[336] = 6;
        *(uint64_u *)&local_11d8[344] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_16a8)));
        if (v76 != 0) break;
        if (v29 == 2) break;
        v29 = v29 + 1;
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_928)), 1);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_458[340] = 0;
    v78 = *(uint64_u *)&local_458[344];
    if ((uint64_t)local_2f8 != v78 && v78 != 0) {
        sub_144d9c130(v78);
    }
    *(uint32_u *)&local_458[336] = 6;
    *(uint64_u *)&local_458[344] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return;
}

void sub_1441b8720(struct s_1441b8720_0 *a1)
{
    float v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v14, v16, v17, v18, v19, v21, v25;
    v256_t v7, v8, v9, v10, v11, v12;
    struct s_1441b8720_34 *v13;
    struct s_1441b8720_37 *v15, *v22, *v24;
    uint16_t v20;
    void *v23;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(float_u *)(*(uint64_u *)&g_14a94acb8 + 44);
    v2 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2950), (uint128_t)as_u32(a1->f0x2990_f32 + a1->f0x2988_f32), 0, 1, 4, 3);
    v3 = (uint128_t)as_u32(v1 + v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)a1)) + 0x2960), v2);
    *(uint128_t *)(((char *)((void *)a1)) + 6272) = v2;
    *(uint128_t *)(((char *)((void *)a1)) + 6288) = v4;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_14445bfe0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v5 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_db0, v6);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v7 = *(v256_u *)&local_db0[1056];
        v8 = *(v256_u *)&local_db0[1088];
        v9 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1056] = v7;
        v10 = *(v256_u *)&local_db0[1144];
        v11 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v9;
        *(v256_u *)local_428 = v10;
        *(v256_u *)&local_428[32] = v11;
        v12 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v12;
    }
    *(ptr_u *)local_8c8 = local_428;
    v13 = (struct s_1441b8720_34 *)sub_14010a570(local_8c8);
    *(uint128_t *)local_dd8 = v2;
    *(uint128_t *)&local_dd8[16] = v4;
    local_de8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v13, local_dd8, &local_de8);
    v13->f0x60_8 = 1;
    v14 = *(uint64_u *)local_8c8 + 31;
    *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
    *(uint64_u *)&local_8a0[1104] = 0x200000;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a1->f0x2a70_64)), 0);
    *(uint64_u *)local_dd8 = 0;
    *(ptr_u *)&local_dd8[8] = (void *)sub_1441b68c0;
    sub_1451ae490(((struct s_140095710_0 *)(local_8c8)), local_dd8);
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 6304;
    if (a1->f0x18c0_32 == 3) {
        sub_144e71130(a1->f0x18b8_32);
        a1->f0x18be_16 = 0;
        a1->f0x18c0_32 = 0;
        v15 = (struct s_1441b8720_37 *)a1->f0x18a0_64;
        if (v15 == NULL) goto L_b18;
        memset(v15, 0, (uint32_t)a1->f0x18bc_16 << 6);
        if (a1->f0x18bc_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = a1->f0x18a0_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < a1->f0x18bc_16);
        }
    }
    v19 = a1->f0x18a0_64;
    if (v19 == 0) {
    L_b18:
        sub_144ec6720();
        v20 = a1->f0x18bc_16;
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_1441b8720_37 *)sub_144f97130(v21);
        if (v20 != 0 && v22 != NULL) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        a1->f0x18a0_64 = (uint64_t)v22;
        sub_144ec6670();
        a1->f0x18c4_8 = 1;
        v19 = a1->f0x18a0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v19)), a1->f0x18bc_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 6304;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v25 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v25 && v25 != 0), 1)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

int8_t sub_1441b8b50(uint64_t a1, struct s_1441b8b50_1 *a2, struct s_1441b8b50_2 *a3)
{
    return a2->f0x8_f32 > a3->f0x8_f32;
}

void sub_1441b8b60(struct s_1441b8b60_0 *a1, void *a2)
{
    struct s_1441b8b60_32 *v1, *v5;
    uint32_t v2, v22;
    void *v3, *v4, *v7, *v12, *v13, *v14, *v15, *v16, *v21, *v31, *v39, *v44, *v48;
    float v6;
    uint128_t v8, v9, v10, v11;
    uint64_t v17, v18, v19, v20, v23, v32, v33, v34, v35, v37, v42, v43, v49;
    v256_t v24, v25, v26, v27, v28, v29, v45, v46, v47;
    struct s_1441b8b60_34 *v30;
    uint16_t v36;
    struct s_1441b8b60_37 *v38, *v40;
    struct s_1441b8b60_36 *v41;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_1441b8b60_32 *)a1->f0x8_64;
    v2 = v1->f0xc4_32;
    v1->f0xc4_32 = v2 + 1;
    v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 80;
    v4 = ((char *)(v3)) + 208;
    sub_1441a98b0(((struct s_1441a98b0_0 *)(v4)));
    v5 = (struct s_1441b8b60_32 *)a1->f0x8_64;
    v6 = a1->f0x14_f32;
    v7 = ((char *)(v3)) + 240;
    v8 = v_fadd32x4(v_fmuladd32x4(0, *(uint128_t *)(((char *)((void *)v5)) + 0x2960), *(uint128_u *)(((char *)((void *)v5)) + 0x2950)), *(uint128_u *)a2);
    v9 = v_shuffle32x4(v8, (uint128_t)as_u32(v6), 0, 1, 4, 3);
    v10 = (uint128_t)as_u32(v6 + 0.5f + a1->f0x10_f32);
    *(uint128_t *)v4 = v9;
    v11 = v_shuffle32x4(v8, v10, 0, 1, 4, 3);
    *(uint128_t *)(((char *)(v3)) + 224) = v11;
    v12 = ((char *)(v3)) + 264;
    sub_144e71130(*(uint32_u *)v12);
    v13 = ((char *)(v3)) + 270;
    *(uint16_u *)v13 = 0;
    v14 = ((char *)(v3)) + 272;
    *(uint32_u *)v14 = 0;
    v15 = *(ptr_u *)v7;
    if (v15 != NULL) {
        v16 = ((char *)(v3)) + 268;
        memset(v15, 0, (uint32_t)*(uint16_u *)v16 << 6);
        if (*(uint16_u *)v16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = *(uint64_u *)v7 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < *(uint16_u *)v16);
        }
        if (*(uint64_u *)v7 != 0) {
            sub_144ec6720();
            v20 = *(uint64_u *)v7;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint64_u *)v7 = 0;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v3)) + 276) = 0;
        }
    }
    v21 = ((char *)(v3)) + 268;
    *(uint16_u *)v21 = 64;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_14445bfe0(((struct s_14010a590_0 *)(local_de8)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3), 1)) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v22 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v22 != 0) {
            v23 = (uint64_t)v22 << 2;
            if (v22 >= 257) {
                *(uint32_u *)&local_8d8[32] = v22;
            }
            memcpy(local_8b0, local_dc0, v23);
            *(uint32_u *)&local_8d8[36] = v22;
        }
        v24 = *(v256_u *)&local_dc0[1056];
        v25 = *(v256_u *)&local_dc0[1088];
        v26 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v25;
        *(v256_u *)&local_8b0[1056] = v24;
        v27 = *(v256_u *)&local_dc0[1144];
        v28 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v26;
        *(v256_u *)local_438 = v27;
        *(v256_u *)&local_438[32] = v28;
        v29 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v29;
    }
    *(ptr_u *)local_8d8 = local_438;
    v30 = (struct s_1441b8b60_34 *)sub_14010a570(local_8d8);
    *(uint128_t *)local_de8 = v11;
    *(uint128_t *)&local_de8[16] = v9;
    local_df8 = u128(0x3e0000003e000000, 0x3e0000003e000000);
    sub_1453159b0(v30, local_de8, &local_df8);
    v30->f0x60_8 = 1;
    *(ptr_u *)&local_438[376] = v7;
    if (__builtin_expect(!!(*(uint32_u *)v14 == 3), 0)) {
        sub_144e71130(*(uint32_u *)v12);
        *(uint16_u *)v13 = 0;
        *(uint32_u *)v14 = 0;
        v31 = *(ptr_u *)v7;
        if (v31 == NULL) goto L_b29;
        memset(v31, 0, (uint32_t)*(uint16_u *)v21 << 6);
        if (*(uint16_u *)v21 != 0) {
            v32 = 0;
            v33 = 42;
            do {
                v32 = v32 + 1;
                v34 = *(uint64_u *)v7 + v33;
                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                *(uint8_t *)v34 = 0;
                *(uint16_u *)(v34 - 2) = 0xffff;
                v33 = v33 + 64;
            } while (v32 < *(uint16_u *)v21);
        }
    }
    v35 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v35 == 0), 0)) {
    L_b29:
        sub_144ec6720();
        v36 = *(uint16_u *)v21;
        v37 = (uint32_t)v36 << 6;
        v38 = (struct s_1441b8b60_37 *)sub_144f97130(v37);
        if (__builtin_expect(!!(v36 != 0 && v38 != NULL), 1)) {
            v39 = ((char *)((void *)v38)) + v37;
            v40 = v38;
            do {
                *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v40 = v256(0, 0, 0, 0);
                v40->f0x20_64 = 0xffffffff00000000;
                v40->f0x28_16 = 0xffff;
                v40 = ((struct s_1400dd220_37 *)(((char *)((void *)v40)) + 64));
            } while (v40 != v39);
        }
        *(ptr_u *)v7 = v38;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v3)) + 276) = 1;
        v35 = *(uint64_u *)v7;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v35)), *(uint16_u *)v21, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v7;
    v41 = (struct s_1441b8b60_36 *)sub_144febb80(((void *)(a1->f0x0_64)));
    v42 = ((uint64_t)(sub_14010a570(local_8d8)));
    v44 = (void *)v41->f0xc0_64;
    v43 = v41->f0xe8_8;
    v41->f0xe8_8 = v43 + 1;
    v45 = *(v256_u *)v42;
    v46 = *(v256_u *)(v42 + 32);
    v47 = *(v256_u *)(v42 + 64);
    v48 = ((char *)(v44)) + v43 * 112;
    *(v256_u *)(((char *)(v48)) + 80) = *(v256_u *)(v42 + 80);
    *(v256_u *)(((char *)(v48)) + 64) = v47;
    *(v256_u *)(((char *)(v48)) + 32) = v46;
    *(v256_u *)v48 = v45;
    if (*(uint8_t *)&local_8b0[1126] == 1 && v41->f0xe0_32 != 0) {
        *(uint128_u *)(v41->f0xd8_64 + ((uint64_t)((uint32_t)v41->f0xe8_8 - 1) << 4)) = *(uint128_t *)&local_8b0[1032];
    }
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v49 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v49 && v49 != 0), 1)) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_1441b9080(void *a1)
{
    uint32_t v1, v16, v56;
    uint64_t v2, v6, v49, v50, v51, v52, v67, v68, v69, v70, v72, v76, v77, v82, v83;
    v256_t v3, v4, v5, v7, v8, v59, v60, v61, v63, v64, v79, v80;
    struct s_1441b9080_33 *v9;
    struct s_1441b9080_34 *v10;
    struct s_1441b9080_35 *v11;
    struct s_1441b9080_36 *v12;
    int32_t v13;
    struct s_1441b9080_37 *v14;
    void *v15, *v17, *v20, *v44, *v45, *v46, *v47, *v48, *v53, *v54, *v57, *v58, *v62, *v65, *v66, *v74,
        *v78, *v81;
    float v18;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43;
    struct s_1441b9080_39 *v55;
    uint16_t v71;
    struct s_1441b9080_41 *v73, *v75;
    uint64_t local_1710;
    uint64_t local_1708;
    uint64_t local_1700;
    uint64_t local_16f8;
    uint64_t local_16f0;
    uint64_t local_16e8;
    uint64_t local_16e0;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint8_t local_16b8[40];
    uint8_t local_1690[1024];
    uint8_t local_1290[109];
    uint8_t local_1218[40];
    uint8_t local_11e8[352];
    uint8_t local_1088[572];
    uint8_t local_e48[40];
    uint8_t local_e20[1133];
    uint8_t local_9a8[40];
    uint8_t local_978[352];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    __chkstk();
    local_1700 = (uint64_t)a1;
    *(uint32_u *)&local_978[320] = 0;
    *(uint128_u *)&local_978[328] = 0;
    *(ptr_u *)&local_978[344] = local_818;
    *(uint32_u *)&local_978[336] = 6;
    *(uint64_u *)&local_818[48] = 128;
    *(uint32_u *)&local_818[568] = 0;
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_16b8)));
    if (*(uint8_t *)(*(uint64_u *)local_16b8 + 30) != 3) {
        memcpy(local_e48, local_16b8, 1424);
    } else {
        v1 = *(uint32_u *)&local_16b8[36];
        *(v256_u *)local_e48 = *(v256_u *)local_16b8;
        *(uint64_u *)&local_e48[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_e48[32] = v1;
            }
            memcpy(local_e20, local_1690, v2);
            *(uint32_u *)&local_e48[36] = v1;
        }
        v3 = *(v256_u *)local_1290;
        v4 = *(v256_u *)&local_1290[77];
        v5 = *(v256_u *)&local_1290[64];
        v6 = *(uint64_u *)&local_1218[32];
        *(v256_u *)&local_e20[1056] = *(v256_u *)&local_1290[32];
        v7 = *(v256_u *)local_1218;
        *(v256_u *)&local_e20[1101] = v4;
        *(v256_u *)&local_e20[1088] = v5;
        *(v256_u *)&local_e20[1024] = v3;
        *(uint64_u *)&local_9a8[32] = v6;
        *(v256_u *)local_9a8 = v7;
        memcpy(local_978, local_11e8, 144);
        v8 = *(v256_u *)&local_11e8[156];
        *(v256_u *)&local_978[144] = *(v256_u *)&local_11e8[144];
        *(v256_u *)&local_978[156] = v8;
    }
    *(ptr_u *)local_e48 = local_9a8;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_1218)));
    v9 = (struct s_1441b9080_33 *)local_1700;
    *(uint64_u *)&local_e20[1104] = 0x200000;
    sub_1400d0320(((struct s_140095710_0 *)(local_e48)), ((struct s_1400016d0_33 *)(v9->f0x2a70_64)), 0);
    *(uint32_u *)&local_818[568] = 256;
    v10 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_e48));
    v10->f0x1f_8 = (v10->f0x1f_8 & 0xfc) | 2;
    v10->f0x8_64 = sub_1452b3730(256);
    *(ptr_u *)&local_16b8[8] = (void *)sub_1441b68c0;
    *(uint64_u *)local_16b8 = 0;
    sub_1451ae490(((struct s_140095710_0 *)(local_e48)), local_16b8);
    v11 = (struct s_1441b9080_35 *)sub_144febb80(local_e48);
    v12 = (struct s_1441b9080_36 *)sub_144f97130(640);
    local_1708 = (uint64_t)v11;
    *(uint128_u *)v12 = 0;
    *(uint128_u *)(((char *)((void *)v12)) + 10) = 0;
    v12->f0x1e_16 = 0;
    v12->f0x6e_16 = 0;
    v12->f0xbe_16 = 0;
    v12->f0x10e_16 = 0;
    v12->f0x15e_16 = 0;
    v12->f0x1ae_16 = 0;
    v12->f0x1fe_16 = 0;
    v12->f0x24e_16 = 0;
    *(v256_u *)(((char *)((void *)v12)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 74) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 154) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 234) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 314) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 394) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 474) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 554) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v12)) + 528) = v256(0, 0, 0, 0);
    v11->f0xd0_32 = 0;
    v11->f0xc8_32 = 80;
    v11->f0xc0_64 = (uint64_t)v12;
    v11->f0xe9_16 = 264;
    v11->f0xd8_64 = 0;
    v11->f0xe0_32 = 0;
    local_16e0 = (uint64_t)v9 + 864;
    local_1710 = (uint64_t)local_1218;
    local_16e8 = (uint64_t)local_1290;
    local_16f0 = (uint64_t)local_1b0;
    local_16f8 = (uint64_t)local_138;
    v13 = 0;
    do {
        v14 = (struct s_1441b9080_37 *)local_1700;
        v15 = (void *)local_16e0;
        v16 = v14->f0x354_32;
        v14->f0x354_32 = v16 + 1;
        v17 = ((char *)(v15)) + (uint64_t)v16 * 80;
        sub_1441a98b0(((struct s_1441a98b0_0 *)(v17)));
        v18 = (float)v13;
        v19 = *(uint128_t *)(((char *)((void *)v14)) + 0x2960);
        v20 = ((char *)(v17)) + 32;
        v21 = *(uint128_t *)(*(uint64_u *)&g_14a94acb8 + 32);
        v22 = (uint128_t)as_u32(v18 * 0.25f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (uint128_t)as_u32(v18 * 0.3926991f);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v31 = v25 & u128(0x100000001, 0x100000001);
        v32 = v_select32x4(v_eq32x4(v31, 0), v30, v29);
        v33 = v_select32x4(v_sub32x4(0, v31), v30, v29);
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v19);
        v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v19), v34, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v38 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
        v39 = v_fmuladd32x4(v38, v_shuffle32x4(v19, v21, -1, 7, -1, -1), v_fmul32x4(v37, v_shuffle32x4(v19, v21, 7, -1, -1, -1)));
        v40 = v_fadd32x4(v39, v39);
        v41 = v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_fadd32x4(v_shuffle32x4(v19, v21, -1, -1, 7, -1), *(uint128_u *)(((char *)((void *)v14)) + 0x2950))), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
        v42 = v_fadd32x4(v41, v35);
        v43 = v_fsub32x4(v41, v35);
        *(uint128_t *)v17 = v42;
        *(uint128_t *)(((char *)(v17)) + 16) = v43;
        v44 = ((char *)(v17)) + 56;
        sub_144e71130(*(uint32_u *)v44);
        v45 = ((char *)(v17)) + 62;
        *(uint16_u *)v45 = 0;
        v46 = ((char *)(v17)) + 64;
        *(uint32_u *)v46 = 0;
        v47 = *(ptr_u *)v20;
        if (v47 != NULL) {
            v48 = ((char *)(v17)) + 60;
            memset(v47, 0, (uint32_t)*(uint16_u *)v48 << 6);
            if (*(uint16_u *)v48 != 0) {
                v49 = 0;
                v50 = 42;
                do {
                    v49 = v49 + 1;
                    v51 = *(uint64_u *)v20 + v50;
                    *(uint64_u *)(v51 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v51 = 0;
                    *(uint16_u *)(v51 - 2) = 0xffff;
                    v50 = v50 + 64;
                } while (v49 < *(uint16_u *)v48);
            }
            if (*(uint64_u *)v20 != 0) {
                sub_144ec6720();
                v52 = *(uint64_u *)v20;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint64_u *)v20 = 0;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v17)) + 68) = 0;
            }
        }
        v53 = ((char *)(v17)) + 60;
        *(uint16_u *)v53 = 1;
        *(uint32_u *)&local_11e8[320] = 0;
        *(uint128_u *)&local_11e8[328] = 0;
        *(ptr_u *)&local_11e8[344] = local_1088;
        *(uint32_u *)&local_11e8[336] = 6;
        *(uint64_u *)&local_1088[48] = 128;
        *(uint32_u *)&local_1088[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3), 0)) {
            memcpy(local_16b8, local_5d8, 1264);
            v54 = (void *)local_1710;
            v55 = (struct s_1441b9080_39 *)local_1708;
        } else {
            v56 = *(uint32_u *)&local_5d8[36];
            v55 = (struct s_1441b9080_39 *)local_1708;
            v54 = (void *)local_1710;
            *(v256_u *)local_16b8 = *(v256_u *)local_5d8;
            *(uint64_u *)&local_16b8[32] = 256;
            if (v56 != 0) {
                if (v56 >= 257) {
                    *(uint32_u *)&local_16b8[32] = v56;
                }
                memcpy(local_1690, local_5b0, (uint64_t)v56 << 2);
                *(uint32_u *)&local_16b8[36] = v56;
            }
            v57 = (void *)local_16f0;
            v58 = (void *)local_16f8;
            v59 = *(v256_u *)v57;
            v60 = *(v256_u *)(((char *)(v57)) + 32);
            v61 = *(v256_u *)(((char *)(v57)) + 64);
            v62 = (void *)local_16e8;
            *(v256_u *)(((char *)(v62)) + 77) = *(v256_u *)(((char *)(v57)) + 77);
            *(v256_u *)(((char *)(v62)) + 64) = v61;
            *(v256_u *)(((char *)(v62)) + 32) = v60;
            *(v256_u *)v62 = v59;
            v63 = *(v256_u *)v58;
            v64 = *(v256_u *)(((char *)(v58)) + 32);
            *(v256_u *)(((char *)(v54)) + 48) = *(v256_u *)(((char *)(v58)) + 48);
            *(v256_u *)(((char *)(v54)) + 32) = v64;
            *(v256_u *)v54 = v63;
        }
        *(ptr_u *)local_16b8 = v54;
        v65 = (void *)sub_144febb80(local_16b8);
        local_16d8 = v43;
        local_16c8 = v42;
        sub_1451ae4b0(v65, &local_16c8, &local_16d8);
        *(ptr_u *)&local_11e8[328] = v20;
        if (__builtin_expect(!!(*(uint32_u *)v46 == 3), 0)) {
            sub_144e71130(*(uint32_u *)v44);
            *(uint16_u *)v45 = 0;
            *(uint32_u *)v46 = 0;
            v66 = *(ptr_u *)v20;
            if (v66 == NULL) goto L_b38;
            memset(v66, 0, (uint32_t)*(uint16_u *)v53 << 6);
            if (*(uint16_u *)v53 != 0) {
                v67 = 0;
                v68 = 42;
                do {
                    v67 = v67 + 1;
                    v69 = *(uint64_u *)v20 + v68;
                    *(uint64_u *)(v69 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v69 = 0;
                    *(uint16_u *)(v69 - 2) = 0xffff;
                    v68 = v68 + 64;
                } while (v67 < *(uint16_u *)v53);
            }
        }
        v70 = *(uint64_u *)v20;
        if (__builtin_expect(!!(v70 == 0), 0)) {
        L_b38:
            sub_144ec6720();
            v71 = *(uint16_u *)v53;
            v72 = (uint32_t)v71 << 6;
            v73 = (struct s_1441b9080_41 *)sub_144f97130(v72);
            if (__builtin_expect(!!(v71 != 0 && v73 != NULL), 1)) {
                v74 = ((char *)((void *)v73)) + v72;
                v75 = v73;
                do {
                    *(v256_u *)(((char *)((void *)v75)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v75 = v256(0, 0, 0, 0);
                    v75->f0x20_64 = 0xffffffff00000000;
                    v75->f0x28_16 = 0xffff;
                    v75 = ((struct s_1400dd220_37 *)(((char *)((void *)v75)) + 64));
                } while (v75 != v74);
            }
            *(ptr_u *)v20 = v73;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v17)) + 68) = 1;
            v70 = *(uint64_u *)v20;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_16b8)), ((void *)(v70)), *(uint16_u *)v53, 0);
        *(ptr_u *)(*(uint64_u *)local_16b8 + 16) = v20;
        v76 = ((uint64_t)(sub_144febb80(local_16b8)));
        v78 = (void *)v55->f0xc0_64;
        v77 = v55->f0xe8_8;
        v55->f0xe8_8 = v77 + 1;
        v79 = *(v256_u *)v76;
        v80 = *(v256_u *)(v76 + 32);
        v81 = ((char *)(v78)) + ((uint32_t)(v77 * 5) << 4);
        *(v256_u *)(((char *)(v81)) + 48) = *(v256_u *)(v76 + 48);
        *(v256_u *)(((char *)(v81)) + 32) = v80;
        *(v256_u *)v81 = v79;
        if (*(uint8_t *)&local_1290[102] == 1 && v55->f0xe0_32 != 0) {
            *(uint128_u *)(v55->f0xd8_64 + ((uint64_t)((uint32_t)v55->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_1290[8];
        }
        *(uint64_u *)&local_1088[48] = 128;
        *(uint32_u *)&local_11e8[340] = 0;
        v82 = *(uint64_u *)&local_11e8[344];
        if ((uint64_t)local_1088 != v82 && v82 != 0) {
            sub_144d9c130(v82);
        }
        *(uint32_u *)&local_11e8[336] = 6;
        *(uint64_u *)&local_11e8[344] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_16b8)));
        v13 = v13 + 1;
    } while (v13 != 8);
    sub_1400d0610(((struct s_140095710_0 *)(local_e48)), 1);
    *(uint64_u *)&local_818[48] = 128;
    *(uint32_u *)&local_978[340] = 0;
    v83 = *(uint64_u *)&local_978[344];
    if ((uint64_t)local_818 != v83 && v83 != 0) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&local_978[336] = 6;
    *(uint64_u *)&local_978[344] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e48)));
    return;
}

int8_t sub_1441b9b60(uint32_t a1)
{
    struct s_140ddcd00_0 *v1;
    uint64_t v2;

    v1 = (struct s_140ddcd00_0 *)sub_140aaaec0(a1);
    if (v1 != NULL) {
        v2 = sub_140ddcd00(v1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1441b9b90(struct s_1441b9b90_0 *a1, struct s_1441b9b90_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v3;
    bool v15;
    struct s_1441b9b90_32 *v16;
    uint64_t v17;
    struct s_1441b9b90_33 *v18;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1441b9cf0(a2->f0x20_32) == 0), 0)) {
        if ((uint8_t)sub_1441b9d20(a2) == 0) {
            return 0;
        }
        local_28 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
        sub_144dc3790(&local_28, &local_38);
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        if (a1->f0x6_8 != 0) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            v4 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v_fsub32x4(local_38, v1), 0, 0, 1, 6, 3);
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v4), v_fcmp_olt32x4(0, v11) & v_fmul32x4(rsqrtps(v11), v7)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (__builtin_expect(!!(a1->f0x4_8 != 1), 0)) {
                v15 = !(as_f32((uint32_t)v14) >= 0.5f);
            } else {
                v15 = !(-0.5f >= as_f32((uint32_t)v14));
            }
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)!v15;
        }
        v16 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v17 = (((uint64_t)(uint32_t)(v1 >> 96) << 32) | (uint32_t)(v2 >> 96)) & v16->f0x10_64;
        if (__builtin_expect(!!(v17 >= v16->f0x18_32), 0)) {
            v17 = 0;
        }
        v18 = (struct s_1441b9b90_33 *)sub_144dd7690(*(uint32_u *)(v16->f0x20_64 + v16->f0x1c_32 * v17 + 64));
        if (v18 == NULL) {
            return v3;
        }
        a1->f0x29b0_32 = a1->f0x29b0_32 | v18->f0x28_32;
        return v3;
    }
    a1->f0x0_8 = 11;
    return 0;
}

int8_t sub_1441b9cf0(uint32_t a1)
{
    struct s_1441b9cf0_32 *v1;
    struct s_1441b9cf0_33 *v2;

    v1 = (struct s_1441b9cf0_32 *)sub_140aaaec0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1441b9cf0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            if ((v2->f0x53_8 & 2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1441b9d20(struct s_1441b9d20_0 *a1)
{
    struct s_1441b9d20_32 *v1, *v5;
    uint128_t v2, v15, v30, v33, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v79, v81, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v105, v106;
    uint8_t v3, v4, v8, v12, v19, v60, v67, v107;
    struct s_1441b9d20_33 *v6, *v117;
    struct s_1441b9d20_34 *v7;
    struct s_140072980_0 *v9;
    struct s_1441b9d20_35 *v10;
    struct s_1441b9d20_36 *v11;
    uint32_t v13, v20, v22, v61, v69, v103, v104, v109, v113;
    float v14, v21, v62, v71;
    uint64_t v16, v24, v43, v56, v63, v64, v68, v70, v72, v73, v74, v78, v90, v112, v115, v118, v119,
        v121;
    struct s_1441b9d20_37 *v17;
    struct s_1441b9d20_38 *v18;
    void *v23, *v25, *v111, *v114;
    struct s_1441b9d20_52 *v26;
    struct s_1441b9d20_54 *v27;
    int16_t v28, v29, v34, v35, v65, v77, v82;
    struct s_1441b9d20_55 *v31;
    struct s_1441b9d20_57 *v32;
    struct s_1441b9d20_39 *v57, *v58;
    struct s_1441b9d20_40 *v59, *v66;
    struct s_1441b9d20_42 *v75;
    struct s_1441b9d20_44 *v76, *v80;
    struct s_1441b9d20_46 *v108;
    struct s_1441b9d20_47 *v110;
    struct s_1441b9d20_49 *v116;
    struct s_1441b9d20_50 *v120;
    uint8_t local_e0[6];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1441b9d20_32 *)sub_140aaaec0(a1->f0x20_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (*(uint8_t *)&g_14a94adbc != 0) {
            return 0;
        }
    } else {
        VCALL(v1, 66)(v1,   &v2);
        if (0.8f > as_f32((uint32_t)v2)) {
            return 0;
        }
        v3 = v1->f0x30_8;
        if (*(uint8_t *)&g_14a94adbc != 1) {
            if (v3 != 4) {
                v4 = 0;
                v5 = NULL;
            } else {
                if ((uint8_t)sub_140ddcd00(v1) == 0 || (v1->f0xb0_8 & 0x20) != 0) {
                    return 0;
                }
                v6 = (struct s_1441b9d20_33 *)v1->f0x20_64;
                if ((v6 != NULL && (v6->f0x53_8 & 0x10) != 0) || (v1->f0x100_8 & 0x30) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144f40600(v1->f0x9c_32) != 0) {
                    return 0;
                }
                if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
                    return 0;
                }
                if ((uint8_t)sub_140740490(v1) != 0) {
                    return 0;
                }
                v4 = 1;
                v5 = v1;
            }
        } else {
            if (v3 != 2) {
                return 0;
            }
            v4 = 0;
            v5 = NULL;
        }
        v7 = (struct s_1441b9d20_34 *)sub_144e258f0(v1);
        if (v7 != NULL) {
            if ((v4 & (uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v7->f0x170_64)))) == 1) {
                if ((uint8_t)sub_14500d7f0(v5->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
        if ((*(uint8_t *)(v1->f0x20_64 + 82) & 1) == 0) {
            if ((uint8_t)sub_144ebbeb0(v1) == 0) {
                return 0;
            }
        }
        v8 = v1->f0x30_8;
        if (v8 == 2) {
            if ((uint8_t)sub_1441ba7e0(v1) == 0) {
                return 0;
            }
            v9 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_1441b9d20_35 *)sub_14069b2c0(v9, a1->f0x20_64, 1);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    v11 = (struct s_1441b9d20_36 *)v10->f0x8_64;
                    v12 = v11->f0x18_8;
                    if ((v12 & 1) != 0) {
                        return 0;
                    }
                    v13 = v10->f0x58_32;
                    if ((v13 & 0x40000) != 0) {
                        return 0;
                    }
                    if ((v12 & 2) == 0 || (v12 & 4) != 0 || (v13 & 0x400000) != 0) {
                        v14 = v11->f0x8_f32;
                        if (!(0.0f > v14)) {
                            if (!(0.01f > f32_min_x86(1.0f, v14))) {
                                return 0;
                            }
                        }
                    }
                }
                v15 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                v16 = sub_144ed5a70(v1, 11);
                v17 = (struct s_1441b9d20_37 *)sub_140072980(v9, (uint32_t)v16);
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    v18 = (struct s_1441b9d20_38 *)v17->f0x8_64;
                    v19 = v18->f0x18_8;
                    if ((v19 & 1) == 0) {
                        v20 = v17->f0x58_32;
                        if ((v20 & 0x40000) == 0) {
                            if ((v19 & 2) != 0 && (v19 & 4) == 0 && (v20 & 0x400000) == 0) goto L_b39;
                            v21 = v18->f0x8_f32;
                            if (0.0f > v21) goto L_b39;
                            if (0.01f > f32_min_x86(1.0f, v21)) goto L_b39;
                        }
                    }
                    sub_14205cd80(v17, ((struct s_1402c5990_0 *)(local_e0)));
                    v22 = *(uint32_u *)local_e0;
                    v23 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v24 = (uint32_t)(uint16_t)v22 << 4;
                    v25 = ((char *)(v23)) + v24;
                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v25)) + 8) == (uint16_t)(v22 >> 16)), 1)) {
                        v26 = ((struct s_1441b9d20_52 *)(*(ptr_u *)v25));
                        if (__builtin_expect(!!(v26 != NULL), 0)) {
                            v27 = ((struct s_140039400_35 *)(*(ptr_u *)(v26->f0x8_64 + 32)));
                            if (v27 != NULL) {
                                if (__builtin_expect(!!(v27->f0x10_8 == 6), 0)) {
                                    v28 = *(uint16_u *)&local_e0[4];
                                    if (v28 != 0xfffe) {
                                        v29 = (uint16_t)sub_1403dc2f0(v26, v28);
                                        if (v29 == 0xffff || v29 >= v27->f0x9a_16 || *(uint64_u *)(v27->f0x70_64 + ((uint64_t)v29 << 3)) == 0) goto L_b39;
                                        v23 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v23)) + v24 + 8) != (uint16_t)(v22 >> 16)), 0)) {
                                            v30 = 0;
                                            goto L_b124;
                                        }
                                    }
                                }
                                v31 = ((struct s_1441b9d20_55 *)(*(ptr_u *)(((char *)(v23)) + v24)));
                                if (v31 == NULL) {
                                    v30 = 0;
                                } else {
                                    v32 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                                    if (__builtin_expect(!!(v32 == NULL || v32->f0x10_8 != 6), 0)) {
                                        v33 = 0;
                                    } else {
                                        v34 = *(uint16_u *)&local_e0[4];
                                        if (v34 == 0xfffe) {
                                            v33 = 0;
                                        } else {
                                            v35 = (uint16_t)sub_1403dc2f0(v31, v34);
                                            if (__builtin_expect(!!(v35 == 0xffff || v35 >= v32->f0x9a_16), 0)) {
                                                v33 = 0;
                                            } else {
                                                v33 = *(uint128_t *)(v32->f0x78_64 + ((uint32_t)v35 << 6) + 48);
                                            }
                                        }
                                    }
                                    v36 = *(uint128_t *)(((char *)((void *)v31)) + 128);
                                    v37 = (uint32_t)v33;
                                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v36);
                                    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40);
                                    v42 = v_fround_rtz32x4(v_fmul32x4(v39, v41));
                                    v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
                                    v44 = ((uint128_t)v43 << 64) | v43;
                                    v45 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v44, 0, 1, 2, 4);
                                    v46 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 112), 4, 5, 6, 3), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 96), 4, 5, 6, 3), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 80), v45)));
                                    v47 = v_shuffle32x4(v46, v44, 0, 1, 2, 4);
                                    v48 = v_fround_rtz32x4(v_fmul32x4(v47, v41));
                                    v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                                    v30 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v45), 0, 1, 2, 7);
                                }
                            L_b124:
                                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_c8 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                                sub_144dc3790(&local_c8, &local_98);
                                v51 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v30), local_98);
                                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = v_fcmp_olt32x4(0, v54) & v_fmul32x4(v51, rsqrtps(v54));
                                if (0.0f > f32_fma(as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 7, 7)), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)), as_f32((uint32_t)v55) * as_f32((uint32_t)v15))) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            L_b39:
                v56 = sub_144ed5a70(v1, 9);
                if ((uint32_t)v56 != -1) {
                    v57 = (struct s_1441b9d20_39 *)sub_140072980(v9, (uint32_t)v56);
                    v58 = (struct s_1441b9d20_39 *)sub_1400729e0(v9, (uint32_t)v56);
                    if (v57 != NULL) {
                        v59 = (struct s_1441b9d20_40 *)v57->f0x8_64;
                        v60 = v59->f0x18_8;
                        if ((v60 & 1) == 0) {
                            v61 = v57->f0x58_32;
                            if ((v61 & 0x40000) == 0) {
                                if (__builtin_expect(!!((v60 & 2) != 0 && (v60 & 4) == 0), 0)) {
                                    if ((v61 & 0x400000) == 0) goto L_b46;
                                }
                                v62 = v59->f0x8_f32;
                                if (0.0f > v62) goto L_b46;
                                if (0.01f > f32_min_x86(1.0f, v62)) goto L_b46;
                            }
                        }
                        v63 = (uint64_t)local_e0;
                        sub_14205cd80(v57, ((struct s_1402c5990_0 *)(v63)));
                        v64 = *(uint64_u *)v63;
                        v65 = v64 >> 32;
                        goto L_b52;
                    }
                L_b46:
                    v65 = 0xffff;
                    if (v58 == NULL) {
                        v64 = 0;
                    } else {
                        v66 = (struct s_1441b9d20_40 *)v58->f0x8_64;
                        v67 = v66->f0x18_8;
                        if ((v67 & 1) != 0) {
                            v68 = (uint64_t)local_e0;
                            sub_14205cd80(v58, ((struct s_1402c5990_0 *)(v68)));
                            v64 = *(uint64_u *)v68;
                            v65 = v64 >> 32;
                        } else {
                            v69 = v58->f0x58_32;
                            if ((v69 & 0x40000) != 0) {
                                v70 = (uint64_t)local_e0;
                                sub_14205cd80(v58, ((struct s_1402c5990_0 *)(v70)));
                                v64 = *(uint64_u *)v70;
                                v65 = v64 >> 32;
                            } else {
                                if ((v67 & 2) != 0 && (v67 & 4) == 0) {
                                    if ((v69 & 0x400000) == 0) {
                                        v64 = 0;
                                        goto L_b52;
                                    }
                                }
                                v71 = v66->f0x8_f32;
                                if (0.0f > v71) {
                                    v64 = 0;
                                } else if (0.01f > f32_min_x86(1.0f, v71)) {
                                    v64 = 0;
                                } else {
                                    v72 = (uint64_t)local_e0;
                                    sub_14205cd80(v58, ((struct s_1402c5990_0 *)(v72)));
                                    v64 = *(uint64_u *)v72;
                                    v65 = v64 >> 32;
                                }
                            }
                        }
                    }
                L_b52:
                    v73 = (uint32_t)(uint16_t)v64 << 4;
                    v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v73;
                    if (*(uint16_u *)(v74 + 8) == (uint16_t)(v64 >> 16)) {
                        v75 = ((struct s_1441b9d20_42 *)(*(ptr_u *)v74));
                        if (v75 != NULL) {
                            v76 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                            if (v76 != NULL) {
                                if (v76->f0x10_8 == 6 && v65 != 0xfffe) {
                                    v77 = (uint16_t)sub_1403dc2f0(v75, v65);
                                    if (v77 == 0xffff || v77 >= v76->f0x9a_16 || *(uint64_u *)(v76->f0x70_64 + ((uint64_t)v77 << 3)) == 0) goto L_b70;
                                    v78 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v73;
                                    if (__builtin_expect(!!(*(uint16_u *)(v78 + 8) != (uint16_t)(v64 >> 16)), 0)) {
                                        v79 = 0;
                                        goto L_b69;
                                    }
                                    v75 = ((struct s_1441b9d20_42 *)(*(ptr_u *)v78));
                                    if (v75 == NULL) {
                                        v79 = 0;
                                        goto L_b69;
                                    }
                                }
                                v80 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                                if (v80 == NULL || v80->f0x10_8 != 6 || v65 == 0xfffe) {
                                    v81 = 0;
                                } else {
                                    v82 = (uint16_t)sub_1403dc2f0(v75, v65);
                                    if (__builtin_expect(!!(v82 == 0xffff || v82 >= v80->f0x9a_16), 0)) {
                                        v81 = 0;
                                    } else {
                                        v81 = *(uint128_t *)(v80->f0x78_64 + ((uint32_t)v82 << 6) + 48);
                                    }
                                }
                                v83 = *(uint128_t *)(((char *)((void *)v75)) + 128);
                                v84 = (uint32_t)v81;
                                v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v83);
                                v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v88 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87);
                                v89 = v_fround_rtz32x4(v_fmul32x4(v86, v88));
                                v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                                v91 = ((uint128_t)v90 << 64) | v90;
                                v92 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v91, 0, 1, 2, 4);
                                v93 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v75)) + 112), 4, 5, 6, 3), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v75)) + 96), 4, 5, 6, 3), v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v75)) + 80), v92)));
                                v94 = v_shuffle32x4(v93, v91, 0, 1, 2, 4);
                                v95 = v_fround_rtz32x4(v_fmul32x4(v94, v88));
                                v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
                                v79 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v92), 0, 1, 2, 7);
                            L_b69:
                                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_d8 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                                sub_144dc3790(&local_d8, &local_a8);
                                v98 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v79), local_a8);
                                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                                v102 = v_fcmp_olt32x4(0, v101) & v_fmul32x4(v98, rsqrtps(v101));
                                if (f32_fma(as_f32((uint32_t)v_shuffle32x4(v102, v102, 1, 1, 7, 7)), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)), as_f32((uint32_t)v102) * as_f32((uint32_t)v15)) > 0.0f) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b70:
        v103 = (v1->f0xb4_32 >> 1) & 0x1f;
        if (v103 == 22 || v103 == 25) {
            return 0;
        }
        v104 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144efd170(v104) != 0), 1)) {
            return 0;
        }
        if (v8 != 2) {
            if ((uint8_t)sub_1451a3890(v104) != 0) {
                return 0;
            }
        }
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            if ((v1->f0xed_8 & 1) != 0) {
                return 0;
            }
            v105 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            if (0.99f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        if ((uint8_t)sub_1401ddcc0(v1) == 0) {
            v107 = 0;
        } else {
            v108 = (struct s_1441b9d20_46 *)sub_144eb0080(v1->f0x9c_32);
            if (v108 == NULL) {
                v107 = 0;
            } else {
                v109 = v108->f0x24_32;
                if (v109 == 0) {
                    v107 = 0;
                } else {
                    v110 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                    v111 = (void *)v108->f0x28_64;
                    v112 = (uint64_t)v109 << 3;
                    v114 = (void *)v110->f0x10_64;
                    v113 = v110->f0xc_32;
                    v115 = 0;
                    v107 = 0;
                    do {
                        v116 = (struct s_1441b9d20_49 *)sub_144f1ba00(v113, v114, *(uint16_u *)(*(uint64_u *)(((char *)(v111)) + v115) + 76));
                        if (v116 != NULL) {
                            v107 = v107 | ((v116->f0x28_8 & 1) == 0);
                        }
                        v115 = v115 + 8;
                    } while (v112 != v115);
                }
            }
        }
        v117 = (struct s_1441b9d20_33 *)v1->f0x20_64;
        if (v117 == NULL) {
            v118 = 0;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v117, 16))(v117, &g_1499ff040)   != 0) {
                return 0;
            }
            v118 = VCALL(v117, 16)(v117, &g_1499ff060);
        }
        if ((((uint8_t)v118 | v107) & 1) != 0) {
            return 0;
        }
        v119 = v1->f0x9c_32;
        for (;;) {
            v120 = (struct s_1441b9d20_50 *)sub_144de6230(v119);
            if (v120 == NULL) break;
            if (v120->f0x30_8 == 2) {
                return 0;
            }
            v119 = v120->f0x9c_32;
        }
    }
    local_b8 = *(uint128_t *)a1;
    v121 = sub_1409820c0(&local_b8);
    return ((uint64_t)(uint32_t)v121 & 0xffffffffffffff00) | ((uint8_t)v121 ^ 1);
}

int32_t sub_1441ba7e0(struct s_1441ba7e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1->f0xfa_8 == 0) {
        if ((uint8_t)sub_1408f0f80(a1, 0) == 0) {
            v1 = 0;
        } else {
            v2 = sub_144eb3750(a1->f0x9c_32);
            v3 = sub_144f1bda0(a1->f0x68_32);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) & (v2 == 0));
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1441ba840(struct s_14120bc80_0 *a1)
{
    struct s_1441ba840_32 *v1;
    uint8_t v2;

    v1 = (struct s_1441ba840_32 *)sub_14120bc80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)(v1->f0xfa_8 - 12) < 3;
    }
    return v2;
}

int8_t sub_1441ba870(struct s_1441ba870_0 *a1)
{
    struct s_1441ba870_32 *v1;
    uint64_t v2;
    struct s_1441ba870_33 *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_64 & a1->f0x40_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = (struct s_1441ba870_33 *)sub_144dd7690(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 64));
    if (v3 != NULL) {
        v4 = v3->f0x28_32;
        return (*(uint32_u *)&g_14a9453a0 & v4) != 0;
    }
    return 0;
}

int8_t sub_1441ba8d0(void)
{
    return *(uint8_t *)&g_14a9454c2;
}

void sub_1441ba8e0(void *a1, void *a2)
{
    int64_t v1, v2, v4, v7, v9, v10, v12, v16;
    uint64_t v3, v11, v18, v21;
    void *v5, *v6, *v8, *v13, *v14, *v17, *v19, *v20;
    struct s_14120d200_1 *v15;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8[112];
    uint8_t local_70[48];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6) * -6148914691236517205;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    local_110 = v3;
    v4 = v3 >> 1;
    v5 = ((char *)(a1)) + v3 * 192;
    local_120 = (uint64_t)v5 + 16;
    local_118 = (uint64_t)v5;
    v6 = ((char *)(a1)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 6);
    local_128 = (uint64_t)v6;
    local_130 = (uint64_t)v6 + 16;
    for (;;) {
        v7 = v2 - 1;
        v8 = ((char *)(a1)) + v7 * 192;
        local_108 = *(uint64_u *)v8;
        sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(((char *)(v8)) + 16)));
        if (__builtin_expect(!!(v2 > v4), 0)) {
            v9 = v7;
        } else {
            v10 = v7;
            do {
                v11 = v10 << 1;
                v12 = v11 + 2;
                v9 = v11 + 1;
                if (*(uint64_u *)(((char *)(a1)) + v12 * 192) >= *(uint64_u *)(((char *)(a1)) + v9 * 192)) {
                    v9 = v12;
                }
                v13 = ((char *)(a1)) + v9 * 192;
                v14 = ((char *)(a1)) + v10 * 192;
                *(uint64_u *)v14 = *(uint64_u *)v13;
                sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v14)) + 16)), ((struct s_140da6a30_33 *)(((char *)(v13)) + 16)));
                v10 = v9;
            } while (v10 < v4);
        }
        if (((uint8_t)v1 & 1) == 0 && v9 == v4) {
            v15 = (struct s_14120d200_1 *)local_120;
            *(uint64_u *)local_128 = *(uint64_u *)local_118;
            sub_14120d200(((struct s_140da6a30_33 *)(local_130)), v15);
            v9 = local_110;
        }
        if (v9 >= v2) {
            for (;;) {
                v16 = (v9 - 1) >> 1;
                v17 = ((char *)(a1)) + v16 * 192;
                v18 = *(uint64_u *)v17;
                if (v18 >= local_108) break;
                v19 = ((char *)(a1)) + v9 * 192;
                *(uint64_u *)v19 = v18;
                sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v19)) + 16)), ((struct s_140da6a30_33 *)(((char *)(v17)) + 16)));
                if (v16 < v2) {
                    v9 = v16;
                    break;
                }
                v9 = v16;
            }
        }
        v20 = ((char *)(a1)) + v9 * 192;
        *(uint64_u *)v20 = local_108;
        sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v20)) + 16)), ((struct s_140da6a30_33 *)(local_f8)));
        sub_14141d420(((struct s_140003fc0_0 *)(local_70)));
        *(uint32_u *)&local_f8[100] = 0;
        v21 = *(uint64_u *)&local_f8[104];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1441baad0(void *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v6, v12, v15;
    int64_t v2, v3, v4, v5, v7, v13;
    void *v8, *v9, *v10, *v11, *v14, *v16, *v17;

    *(uint64_u *)a3 = *(uint64_u *)a1;
    sub_14120d200(((struct s_140da6a30_33 *)(((char *)(a3)) + 16)), ((struct s_140da6a30_33 *)(((char *)(a1)) + 16)));
    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6) * -6148914691236517205;
    v2 = v1 - 1;
    v3 = v2 >> 1;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v4 = v6 + 1;
            if (*(uint64_u *)(((char *)(a1)) + v7 * 192) >= *(uint64_u *)(((char *)(a1)) + v4 * 192)) {
                v4 = v7;
            }
            v8 = ((char *)(a1)) + v4 * 192;
            v9 = ((char *)(a1)) + v5 * 192;
            *(uint64_u *)v9 = *(uint64_u *)v8;
            sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v9)) + 16)), ((struct s_140da6a30_33 *)(((char *)(v8)) + 16)));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)v1 & 1) == 0 && v4 == v3) {
        v10 = ((char *)(a1)) + v2 * 192;
        v11 = ((char *)(a1)) + v3 * 192;
        *(uint64_u *)v11 = *(uint64_u *)v10;
        sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v11)) + 16)), ((struct s_140da6a30_33 *)(((char *)(v10)) + 16)));
        v4 = v2;
    }
    if (v4 >= 1) {
        do {
            v12 = v4 - 1;
            v13 = v12 >> 1;
            v14 = ((char *)(a1)) + ((v13 + (v12 & 0xfffffffffffffffe)) << 6);
            v15 = *(uint64_u *)v14;
            if (v15 >= *(uint64_u *)a4) {
                v16 = ((char *)(a1)) + v4 * 192;
                *(uint64_u *)v16 = *(uint64_u *)a4;
                return ((uint64_t)(sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v16)) + 16)), ((struct s_140da6a30_33 *)(((char *)(a4)) + 16)))));
            }
            v17 = ((char *)(a1)) + v4 * 192;
            *(uint64_u *)v17 = v15;
            sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v17)) + 16)), ((struct s_140da6a30_33 *)(((char *)(v14)) + 16)));
            v4 = v13;
        } while (v12 > 1);
        v4 = 0;
    }
    v16 = ((char *)(a1)) + v4 * 192;
    *(uint64_u *)v16 = *(uint64_u *)a4;
    return ((uint64_t)(sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v16)) + 16)), ((struct s_140da6a30_33 *)(((char *)(a4)) + 16)))));
}

void sub_1441bac30(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v5, *v9, *v12, *v13, *v14, *v15, *v18, *v19, *v22, *v25, *v27, *v28, *v32, *v33,
        *v35, *v36, *v38, *v39, *v40, *v41, *v43, *v44, *v45, *v46, *v48, *v49;
    uint64_t v2, v6, v7, v8, v10, v11, v16, v17, v20, v21, v23, v24, v26, v29, v31, v34, v37, v42, v47,
        v50;
    struct s_1441bac30_32 *v30;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8[112];
    uint8_t local_70[48];

    local_118 = a1;
    v1 = ((char *)(a3)) - 192;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6) * -6148914691236517205) >> 1) * 192;
    if ((int64_t)v2 < 7681) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = ((v2 >> 6) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v7 = v6 << 1;
        v8 = (v6 << 6) + (v6 << 7);
        v9 = ((char *)(a2)) + v8;
        local_128 = (uint64_t)v9;
        sub_1441bb220(a2, v9, ((char *)(a2)) + v6 * 384);
        v10 = -v6;
        v11 = (v10 << 6) + (v10 << 7);
        sub_1441bb220(((char *)(v3)) + v11, v3, ((char *)(v3)) + v8);
        v5 = ((char *)(v1)) + v11;
        sub_1441bb220(((char *)(v1)) + (((-v7 << 1) - v7) << 6), v5, v1);
        v4 = (void *)local_128;
    }
    sub_1441bb220(v4, v3, v5);
    v12 = v3;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = ((char *)(v12)) - 192;
        if (*(uint64_u *)v12 != *(uint64_u *)v13) break;
        v12 = v13;
    }
    v14 = ((char *)(v3)) + 192;
    while ((uint64_t)v14 < (uint64_t)a3) {
        if (*(uint64_u *)v12 != *(uint64_u *)v14) break;
        v14 = ((char *)(v14)) + 192;
    }
    local_120 = (uint64_t)v12;
    local_128 = (uint64_t)local_70;
    v15 = v14;
    for (;;) {
        if ((uint64_t)v14 < (uint64_t)a3) {
            v16 = *(uint64_u *)v12;
            v17 = *(uint64_u *)v14;
            if (__builtin_expect(!!(v16 >= v17), 0)) {
                if (v16 > v17) goto L_1441bae17;
                if (v14 != v15) {
                    v18 = ((char *)(v15)) + 16;
                    local_108 = *(uint64_u *)v15;
                    sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v18)));
                    v19 = ((char *)(v14)) + 16;
                    *(uint64_u *)v15 = *(uint64_u *)v14;
                    sub_14120d200(((struct s_140da6a30_33 *)(v18)), ((struct s_140da6a30_33 *)(v19)));
                    *(uint64_u *)v14 = local_108;
                    sub_14120d200(((struct s_140da6a30_33 *)(v19)), ((struct s_140da6a30_33 *)(local_f8)));
                    sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
                    *(uint32_u *)&local_f8[100] = 0;
                    v20 = *(uint64_u *)&local_f8[104];
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
                v15 = ((char *)(v15)) + 192;
            }
            v14 = ((char *)(v14)) + 192;
            continue;
        }
    L_1441bae17:
        v21 = local_120;
        if (v21 > (uint64_t)a2) {
            local_110 = (uint64_t)v15;
            do {
                v22 = (void *)(v21 - 192);
                v23 = *(uint64_u *)v22;
                v24 = *(uint64_u *)v12;
                if (v23 >= v24) {
                    if (v23 > v24) goto L_b30;
                    v25 = ((char *)(v12)) - 192;
                    if (v21 == (uint64_t)v12) {
                        v12 = v25;
                        goto continue_b27;
                    }
                    v26 = *(uint64_u *)v25;
                    local_120 = (uint64_t)v25;
                    v27 = ((char *)(v12)) - 176;
                    local_108 = v26;
                    sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v27)));
                    *(uint64_u *)v25 = *(uint64_u *)v22;
                    v28 = (void *)(v21 - 176);
                    sub_14120d200(((struct s_140da6a30_33 *)(v27)), ((struct s_140da6a30_33 *)(v28)));
                    *(uint64_u *)v22 = local_108;
                    sub_14120d200(((struct s_140da6a30_33 *)(v28)), ((struct s_140da6a30_33 *)(local_f8)));
                    sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
                    *(uint32_u *)&local_f8[100] = 0;
                    v29 = *(uint64_u *)&local_f8[104];
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    v12 = (void *)local_120;
                    v15 = (void *)local_110;
                }
            continue_b27:
                v21 = (uint64_t)v22;
            } while (v21 > (uint64_t)a2);
            v21 = (uint64_t)v22;
        }
    L_b30:
        if (v14 == a3 && v21 == (uint64_t)a2) {
            v30 = (struct s_1441bac30_32 *)local_118;
            v30->f0x0_64 = (uint64_t)v12;
            v30->f0x8_64 = (uint64_t)v15;
            return;
        }
        if (__builtin_expect(!!(v21 == (uint64_t)a2), 0)) {
            v31 = *(uint64_u *)v12;
            if (v15 != v14) {
                v32 = ((char *)(v12)) + 16;
                local_108 = v31;
                sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v32)));
                v33 = ((char *)(v15)) + 16;
                *(uint64_u *)v12 = *(uint64_u *)v15;
                sub_14120d200(((struct s_140da6a30_33 *)(v32)), ((struct s_140da6a30_33 *)(v33)));
                *(uint64_u *)v15 = local_108;
                sub_14120d200(((struct s_140da6a30_33 *)(v33)), ((struct s_140da6a30_33 *)(local_f8)));
                sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
                *(uint32_u *)&local_f8[100] = 0;
                v34 = *(uint64_u *)&local_f8[104];
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                v31 = *(uint64_u *)v12;
            }
            v35 = ((char *)(v12)) + 16;
            local_108 = v31;
            sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v35)));
            v36 = ((char *)(v14)) + 16;
            *(uint64_u *)v12 = *(uint64_u *)v14;
            sub_14120d200(((struct s_140da6a30_33 *)(v35)), ((struct s_140da6a30_33 *)(v36)));
            *(uint64_u *)v14 = local_108;
            sub_14120d200(((struct s_140da6a30_33 *)(v36)), ((struct s_140da6a30_33 *)(local_f8)));
            sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
            *(uint32_u *)&local_f8[100] = 0;
            v37 = *(uint64_u *)&local_f8[104];
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            local_120 = (uint64_t)a2;
            v14 = ((char *)(v14)) + 192;
            v12 = ((char *)(v12)) + 192;
            v15 = ((char *)(v15)) + 192;
        } else {
            v38 = (void *)(v21 - 192);
            local_120 = (uint64_t)v38;
            if (v14 == a3) {
                if (v21 != (uint64_t)v12) {
                    v39 = (void *)(v21 - 176);
                    local_108 = *(uint64_u *)v38;
                    sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v39)));
                    v40 = ((char *)(v12)) - 192;
                    v41 = ((char *)(v12)) - 176;
                    *(uint64_u *)v38 = *(uint64_u *)v40;
                    sub_14120d200(((struct s_140da6a30_33 *)(v39)), ((struct s_140da6a30_33 *)(v41)));
                    *(uint64_u *)v40 = local_108;
                    sub_14120d200(((struct s_140da6a30_33 *)(v41)), ((struct s_140da6a30_33 *)(local_f8)));
                    sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
                    *(uint32_u *)&local_f8[100] = 0;
                    v42 = *(uint64_u *)&local_f8[104];
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                }
                v43 = ((char *)(v12)) - 192;
                v44 = ((char *)(v12)) - 176;
                local_108 = *(uint64_u *)v43;
                sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v44)));
                v45 = ((char *)(v15)) - 192;
                v46 = ((char *)(v15)) - 176;
                *(uint64_u *)v43 = *(uint64_u *)v45;
                sub_14120d200(((struct s_140da6a30_33 *)(v44)), ((struct s_140da6a30_33 *)(v46)));
                *(uint64_u *)v45 = local_108;
                sub_14120d200(((struct s_140da6a30_33 *)(v46)), ((struct s_140da6a30_33 *)(local_f8)));
                sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
                *(uint32_u *)&local_f8[100] = 0;
                v47 = *(uint64_u *)&local_f8[104];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                v12 = v43;
                v15 = v45;
            } else {
                v48 = ((char *)(v14)) + 16;
                local_108 = *(uint64_u *)v14;
                sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(v48)));
                v49 = (void *)(v21 - 176);
                *(uint64_u *)v14 = *(uint64_u *)v38;
                sub_14120d200(((struct s_140da6a30_33 *)(v48)), ((struct s_140da6a30_33 *)(v49)));
                *(uint64_u *)v38 = local_108;
                sub_14120d200(((struct s_140da6a30_33 *)(v49)), ((struct s_140da6a30_33 *)(local_f8)));
                sub_14141d420(((struct s_140003fc0_0 *)(local_128)));
                *(uint32_u *)&local_f8[100] = 0;
                v50 = *(uint64_u *)&local_f8[104];
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                v14 = ((char *)(v14)) + 192;
            }
        }
    }
}

void sub_1441bb220(void *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v5, v8, v9, v11;
    void *v2, *v3, *v6, *v7, *v10;
    uint64_t local_f8;
    uint8_t local_e8[112];
    uint8_t local_60[48];

    v1 = *(uint64_u *)a2;
    if (v1 < *(uint64_u *)a1) {
        v2 = ((char *)(a2)) + 16;
        local_f8 = v1;
        sub_14120d1d0(((struct s_140da6a30_33 *)(local_e8)), ((struct s_140da6a30_33 *)(v2)));
        v3 = ((char *)(a1)) + 16;
        *(uint64_u *)a2 = *(uint64_u *)a1;
        sub_14120d200(((struct s_140da6a30_33 *)(v2)), ((struct s_140da6a30_33 *)(v3)));
        *(uint64_u *)a1 = local_f8;
        sub_14120d200(((struct s_140da6a30_33 *)(v3)), ((struct s_140da6a30_33 *)(local_e8)));
        sub_14141d420(((struct s_140003fc0_0 *)(local_60)));
        *(uint32_u *)&local_e8[100] = 0;
        v4 = *(uint64_u *)&local_e8[104];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1 = *(uint64_u *)a2;
    }
    v5 = *(uint64_u *)a3;
    if (v5 >= v1) {
        return;
    }
    v6 = ((char *)(a3)) + 16;
    local_f8 = v5;
    sub_14120d1d0(((struct s_140da6a30_33 *)(local_e8)), ((struct s_140da6a30_33 *)(v6)));
    *(uint64_u *)a3 = *(uint64_u *)a2;
    v7 = ((char *)(a2)) + 16;
    sub_14120d200(((struct s_140da6a30_33 *)(v6)), ((struct s_140da6a30_33 *)(v7)));
    *(uint64_u *)a2 = local_f8;
    sub_14120d200(((struct s_140da6a30_33 *)(v7)), ((struct s_140da6a30_33 *)(local_e8)));
    sub_14141d420(((struct s_140003fc0_0 *)(local_60)));
    *(uint32_u *)&local_e8[100] = 0;
    v8 = *(uint64_u *)&local_e8[104];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)a2;
    if (v9 < *(uint64_u *)a1) {
        local_f8 = v9;
        sub_14120d1d0(((struct s_140da6a30_33 *)(local_e8)), ((struct s_140da6a30_33 *)(v7)));
        *(uint64_u *)a2 = *(uint64_u *)a1;
        v10 = ((char *)(a1)) + 16;
        sub_14120d200(((struct s_140da6a30_33 *)(v7)), ((struct s_140da6a30_33 *)(v10)));
        *(uint64_u *)a1 = local_f8;
        sub_14120d200(((struct s_140da6a30_33 *)(v10)), ((struct s_140da6a30_33 *)(local_e8)));
        sub_14141d420(((struct s_140003fc0_0 *)(local_60)));
        *(uint32_u *)&local_e8[100] = 0;
        v11 = *(uint64_u *)&local_e8[104];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

int8_t sub_1441bb3a0(uint16_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4, v5;
    uint128_t local_18;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a8;
    v5 = a9;
    local_18 = *(uint128_t *)a2;
    return sub_141b6cb90(a1, &local_18, 1.0f, 1.0f, ((uint64_t)(a3)), a4, v2, v3, v1, 1, v4, v5, ((uint64_t)(a3)));
}

int8_t sub_1441bb430(void *a1)
{
    uint32_t v1, v11, v13, v18, v25, v26;
    uint16_t v2, v10;
    uint8_t v3, v27;
    struct s_141dffd00_0 *v4;
    uint32_t v5, v6, v14, v22;
    uint64_t v7, v12, v15, v16, v19, v20, v21, v23, v24;
    struct s_1441bb430_32 *v8;
    struct s_1441bb430_33 *v9;
    struct s_1441bb430_35 *v17;
    uint8_t local_388[64];
    uint64_t local_348;
    uint8_t local_340[16];
    uint8_t local_330[16];
    uint8_t local_320[16];
    uint8_t local_310[16];
    uint8_t local_300[16];
    uint8_t local_2f0[16];
    uint8_t local_2e0[16];
    uint8_t local_2d0[16];
    uint8_t local_2c0[16];
    uint8_t local_2b0[16];
    uint8_t local_2a0[16];
    uint8_t local_290[16];
    uint8_t local_280[16];
    uint8_t local_270[16];
    uint8_t local_260[16];
    uint8_t local_250[524];

    *(uint32_u *)&local_250[520] = 1;
    *(ptr_u *)&local_250[8] = a1;
    v1 = 0;
    v2 = 255;
    v3 = 1;
    for (;;) {
        *(uint32_u *)&local_388[60] = v1;
        local_348 = 0;
        *(uint64_u *)&local_388[48] = *(uint64_u *)(local_388 + ((uint64_t)(uint16_t)v1 << 3) + 320);
        sub_140bbff60(local_340);
        *(uint16_u *)&local_340[4] = v2;
        *(uint8_t *)&local_340[1] = v3;
        *(uint64_u *)&local_340[8] = 0;
        sub_140bbff60(local_330);
        *(uint16_u *)&local_330[4] = v2;
        *(uint8_t *)&local_330[1] = v3;
        *(uint64_u *)&local_330[8] = 0;
        sub_140bbff60(local_320);
        *(uint16_u *)&local_320[4] = v2;
        *(uint8_t *)&local_320[1] = v3;
        *(uint64_u *)&local_320[8] = 0;
        sub_140bbff60(local_310);
        *(uint16_u *)&local_310[4] = v2;
        *(uint8_t *)&local_310[1] = v3;
        *(uint64_u *)&local_310[8] = 0;
        sub_140bbff60(local_300);
        *(uint16_u *)&local_300[4] = v2;
        *(uint8_t *)&local_300[1] = v3;
        *(uint64_u *)&local_300[8] = 0;
        sub_140bbff60(local_2f0);
        *(uint16_u *)&local_2f0[4] = v2;
        *(uint8_t *)&local_2f0[1] = v3;
        *(uint64_u *)&local_2f0[8] = 0;
        sub_140bbff60(local_2e0);
        *(uint16_u *)&local_2e0[4] = v2;
        *(uint8_t *)&local_2e0[1] = v3;
        *(uint64_u *)&local_2e0[8] = 0;
        sub_140bbff60(local_2d0);
        *(uint16_u *)&local_2d0[4] = v2;
        *(uint8_t *)&local_2d0[1] = v3;
        *(uint64_u *)&local_2d0[8] = 0;
        sub_140bbff60(local_2c0);
        *(uint16_u *)&local_2c0[4] = v2;
        *(uint8_t *)&local_2c0[1] = v3;
        *(uint64_u *)&local_2c0[8] = 0;
        sub_140bbff60(local_2b0);
        *(uint16_u *)&local_2b0[4] = v2;
        *(uint8_t *)&local_2b0[1] = v3;
        *(uint64_u *)&local_2b0[8] = 0;
        sub_140bbff60(local_2a0);
        *(uint16_u *)&local_2a0[4] = v2;
        *(uint8_t *)&local_2a0[1] = v3;
        *(uint64_u *)&local_2a0[8] = 0;
        sub_140bbff60(local_290);
        *(uint16_u *)&local_290[4] = v2;
        *(uint8_t *)&local_290[1] = v3;
        *(uint64_u *)&local_290[8] = 0;
        sub_140bbff60(local_280);
        *(uint16_u *)&local_280[4] = v2;
        *(uint8_t *)&local_280[1] = v3;
        *(uint64_u *)&local_280[8] = 0;
        sub_140bbff60(local_270);
        *(uint16_u *)&local_270[4] = v2;
        *(uint8_t *)&local_270[1] = v3;
        *(uint64_u *)&local_270[8] = 0;
        sub_140bbff60(local_260);
        *(uint16_u *)&local_260[4] = v2;
        *(uint8_t *)&local_260[1] = v3;
        *(uint64_u *)&local_260[8] = 0;
        sub_140bbff60(local_250);
        v4 = ((struct s_140090fb0_0 *)(*(ptr_u *)&local_388[48]));
        *(uint16_u *)&local_250[4] = v2;
        *(uint8_t *)&local_250[1] = v3;
        v5 = (uint32_t)sub_141dffd00(v4, ((uint64_t)(&local_348)), 16, 7, 0xffffffff);
        if (v5 < 1) {
            v6 = *(uint32_u *)&local_250[520];
        } else {
            *(uint64_u *)&local_388[48] = (uint32_t)v5;
            v7 = 0;
            do {
                v8 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                v9 = ((struct s_1402735c0_35 *)(*(ptr_u *)(local_388 + (v7 << 4) + 64)));
                v10 = v9->f0x4c_16;
                v11 = v8->f0xc_32;
                v12 = v10 - v11;
                if (__builtin_expect(!!(v10 < v11 || v11 + v8->f0x9c_32 <= v10), 0)) {
                    v13 = 1;
                } else {
                    v14 = *(uint32_u *)(*(uint64_u *)(v8->f0xa0_64 + (v12 << 3)) + 12);
                    if (v14 < 1) goto L_b12;
                    v13 = v14;
                }
                v15 = 12;
                v16 = v13;
                do {
                    v17 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                    v18 = v17->f0xc_32;
                    v19 = v10 - v18;
                    if (v10 < v18) {
                        v20 = v10;
                    } else if (v18 + v17->f0x9c_32 <= v10) {
                        v20 = v10;
                    } else {
                        v20 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0xa0_64 + (v19 << 3)) + 16) + v15);
                    }
                    v21 = sub_141802fd0(v20);
                    if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
                        return 1;
                    }
                    v15 = v15 + 24;
                    v16 = v16 - 1;
                } while (v16 != 0);
            L_b12:
                v22 = *(uint32_u *)&local_250[520];
                if (v22 > 63) {
                    v6 = v22;
                    goto continue_b18;
                }
                if (v22 != 0) {
                    v23 = (int64_t)v22 << 3;
                    v24 = 0;
                    do {
                        if (*(uint64_u *)(local_388 + v24 + 320) == (uint64_t)v9) {
                            v6 = v22;
                            goto continue_b18;
                        }
                        v24 = v24 + 8;
                    } while (v23 != v24);
                }
                v25 = v22 + 1;
                *(uint32_u *)&local_250[520] = v25;
                *(ptr_u *)(local_388 + ((int64_t)v22 << 3) + 320) = v9;
                v6 = v25;
            continue_b18:
                v7 = v7 + 1;
            } while (v7 != *(uint64_u *)&local_388[48]);
            v3 = v10;
        }
        v26 = *(uint32_u *)&local_388[60] + 1;
        if (v6 <= (uint16_t)v26) {
            v27 = 0;
            break;
        }
        v1 = v26;
        v2 = 255;
        v3 = 1;
    }
    return v27;
}

void *sub_1441bb850(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1433f4540_1 *v1;
    uint32_t v2, v10, v11, v13, v14, v20;
    uint64_t v3, v4, v12, v16, v18, v21, v22, v24, v28, v29, v30;
    float v5, v17, v25, v31;
    void *v6, *v19, *v27;
    uint128_t v7, v8, v15, v23;
    int32_t v9;
    uint16_t v26;
    uint8_t local_1048[64];

    __chkstk();
    if ((int32_t)a3 < 1) {
        v1 = NULL;
    } else {
        *(uint64_u *)&local_1048[48] = a4;
        v2 = a3 < 1000 ? a3 : 1000;
        v3 = v2 << 2;
        v4 = 0;
        v5 = 0.0f;
        do {
            v6 = *(ptr_u *)(((char *)(a1)) + (v4 << 2));
            if (v6 == NULL) {
                v7 = 0x3f800000;
            } else {
                v7 = sub_1452c6fa0(v6, 0);
            }
            v5 = as_f32((uint32_t)v7) + v5;
            v8 = insert128(v7, as_u32(v5), 0, 32);
            *(uint32_u *)(local_1048 + v4 + 64) = v7;
            v4 = v4 + 4;
        } while (v3 != v4);
        v9 = *(uint32_u *)(a6 + 376);
        if (v9 >= 1) {
            v10 = v9 - 1;
            v11 = v2 - 1;
            v12 = a7;
            *(uint32_u *)&local_1048[44] = v10 >= v11 ? v11 : v10;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                v13 = 0;
                for (;;) {
                    v14 = v13 + 1;
                    v15 = sub_14503ff50(0.0, v8);
                    v16 = 0;
                    for (;;) {
                        v17 = *(float_u *)(local_1048 + (v16 << 2) + 64);
                        if (v17 == 0.0f) goto continue_b33;
                        if (v17 > as_f32((uint32_t)v15)) break;
                        v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) - v17), 0, 32);
                    continue_b33:
                        v16 = v16 + 1;
                        if (v2 == v16) {
                            v16 = 0;
                            break;
                        }
                    }
                    v18 = (uint32_t)v16;
                    v19 = ((char *)(a1)) + (v18 << 4);
                    v1 = ((struct s_140090fb0_0 *)(*(ptr_u *)v19));
                    v20 = (uint32_t)sub_14075cca0(v1, *(uint16_u *)(((char *)(a2)) + (v18 << 1)), ((struct s_14075cca0_2 *)(a6)), ((struct s_1400016d0_33 *)(a8)));
                    if (v20 == 0) break;
                    v21 = (uint64_t)local_1048 + (v18 << 2) + 64;
                    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - *(float_u *)v21), 0, 32);
                    *(uint32_u *)v21 = 0;
                    if (v20 == 75) {
                        *(uint8_t *)(((char *)(v19)) + 13) = 1;
                    }
                    if (v13 == *(uint32_u *)&local_1048[44]) goto L_b18;
                    v13 = v14;
                }
            } else {
                v22 = 0;
                for (;;) {
                    *(uint64_u *)&local_1048[56] = (uint32_t)(v22 + 1);
                    v23 = sub_14503ff50(0.0, v8);
                    v24 = 0;
                    for (;;) {
                        v25 = *(float_u *)(local_1048 + (v24 << 2) + 64);
                        if (v25 == 0.0f) goto continue_b12;
                        if (v25 > as_f32((uint32_t)v23)) break;
                        v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) - v25), 0, 32);
                    continue_b12:
                        v24 = v24 + 1;
                        if (v2 == v24) {
                            v24 = 0;
                            break;
                        }
                    }
                    v18 = (uint32_t)v24;
                    v26 = *(uint16_u *)(((char *)(a2)) + (v18 << 1));
                    v27 = ((char *)(a1)) + (v18 << 4);
                    v1 = ((struct s_140090fb0_0 *)(*(ptr_u *)v27));
                    v28 = sub_14075cca0(v1, v26, ((struct s_14075cca0_2 *)(a6)), ((struct s_1400016d0_33 *)(a8)));
                    if ((uint32_t)v28 == 0) break;
                    v29 = (uint64_t)local_1048 + (v18 << 2) + 64;
                    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - *(float_u *)v29), 0, 32);
                    *(uint32_u *)v29 = 0;
                    if ((uint32_t)v28 == 75) {
                        *(uint8_t *)(((char *)(v27)) + 13) = 1;
                        v28 = 75;
                    }
                    sub_1433f4540(((struct s_140003fc0_0 *)(a7)), v1, v26, (uint32_t)v28);
                    if ((uint32_t)v22 == *(uint32_u *)&local_1048[44]) goto L_b18;
                    v22 = *(uint64_u *)&local_1048[56];
                }
            }
            *(uint16_u *)*(uint64_u *)&local_1048[48] = *(uint16_u *)(((char *)(a2)) + (v18 << 1));
            *(uint32_u *)a5 = *(uint32_u *)(((char *)(a1)) + (v18 << 4) + 8);
            return (void *)v1;
        }
    L_b18:
        if (__builtin_expect(!!(a7 == 0), 0)) {
            return NULL;
        }
        v30 = 0;
        do {
            v31 = *(float_u *)(local_1048 + (v30 << 2) + 64);
            if (v31 != 0.0f) {
                sub_1433f4540(((struct s_140003fc0_0 *)(a7)), ((struct s_140090fb0_0 *)(*(uint64_u *)a1)), *(uint16_u *)(((char *)(a2)) + (v30 << 1)), 88);
            }
            v30 = v30 + 1;
            a1 = ((char *)(a1)) + 16;
        } while (v2 != v30);
        v1 = NULL;
    }
    return (void *)v1;
}

int32_t sub_1441bbb10(struct s_1441bbb10_0 *a1, struct s_140862600_1 *a2, struct s_1441bbb10_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1441bbb10_33 *v1;
    void *v2, *v6;
    struct s_1441bbb10_34 *v3;
    uint8_t v4, v16;
    uint32_t v5, v20, v22;
    uint128_t v7, v9, v10, v11, v13, v14, v15, v17;
    float v8, v12;
    uint64_t v18, v19, v21, v25, v26, v28, v29, v30, v31, v32;
    struct s_1441bbb10_36 *v23;
    int32_t v24;
    struct s_1441bbb10_2 *v27;
    uint8_t local_3f8[55];
    uint8_t local_3c1;
    uint64_t local_3c0;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[32];
    uint64_t local_328;
    uint8_t local_320[16];
    uint8_t local_310[32];
    uint8_t local_2f0[16];
    uint8_t local_2e0[16];
    uint8_t local_2d0[16];
    uint8_t local_2c0[16];
    uint8_t local_2b0[16];
    uint8_t local_2a0[16];
    uint8_t local_290[16];
    uint8_t local_280[16];
    uint8_t local_270[16];
    uint8_t local_260[16];
    uint8_t local_250[6];
    uint8_t local_120[8];
    uint8_t local_109[89];
    uint8_t local_a1[89];

    v1 = (struct s_1441bbb10_33 *)a5;
    local_3c0 = (uint64_t)a3;
    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_3b8)));
    v2 = (void *)v1->f0x128_64;
    if (v2 == NULL) {
        v3 = (struct s_1441bbb10_34 *)v1->f0x120_64;
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
            goto L_b3;
        }
        local_3a8 = local_3b8;
        v6 = (void *)v3->f0x18_64;
        if (v6 == NULL) {
            if (v1->f0x130_32 == 1) {
                v4 = 0;
                v5 = 0;
                goto L_b3;
            }
            return 47;
        }
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, &local_3a8);
        if (__builtin_expect(!!(v1->f0x130_32 == 1), 1)) {
            v5 = 95;
            goto L_b3;
        }
        v5 = 47;
    } else {
        local_358 = local_3b8;
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, &local_358);
        if (__builtin_expect(!!(v1->f0x130_32 == 1), 1)) {
            v5 = 94;
            goto L_b3;
        }
        v5 = 46;
    }
    if (v4 == 0) {
        return v5;
    }
    v4 = 0;
    v5 = 0;
L_b3:
    if (v4 != 0) {
        return v5;
    }
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 400);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        v8 = v1->f0x1a0_f32;
        if (v8 > 0.0f) {
            v9 = v_fsub32x4(v7, local_3b8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8 * v8) {
                return 102;
            }
        }
    }
    if (a3 != NULL) {
        v12 = v1->f0x1b8_f32;
        if (v12 > 0.0f) {
            local_398 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_398, &local_368);
            v13 = v_fsub32x4(local_3b8, local_368);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                return 108;
            }
        }
    }
    if ((uint8_t)sub_1452863c0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab5d000)), a1, a3) == 0) {
        return 51;
    }
    if (v1->f0xb7_8 == 1) {
        if (__builtin_expect(!!(v1->f0xc0_32 != 0 || v1->f0xc4_32 != 0 || v1->f0xd0_64 != 0), 1)) {
            v16 = 0;
        } else {
            v16 = v1->f0xc8_32 == 0;
        }
        if (v16 == 0) {
            v17 = local_3b8;
            v18 = (uint64_t)local_378;
            v19 = (uint64_t)&v1->f0xc0_32;
        } else if (v1->f0xd8_32 != 0) {
            v17 = local_3b8;
            v18 = (uint64_t)local_378;
            v19 = (uint64_t)&v1->f0xc0_32;
        } else if (v1->f0xdc_32 != 0) {
            v17 = local_3b8;
            v18 = (uint64_t)local_378;
            v19 = (uint64_t)&v1->f0xc0_32;
        } else if (v1->f0xe0_64 != 0) {
            v17 = local_3b8;
            v18 = (uint64_t)local_378;
            v19 = (uint64_t)&v1->f0xc0_32;
        } else if (v1->f0xe8_32 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 240))) & 7) != 0) {
                v17 = local_3b8;
                v18 = (uint64_t)local_378;
                v19 = (uint64_t)&v1->f0xc0_32;
            } else if (v1->f0x100_8 != 0) {
                v17 = local_3b8;
                v18 = (uint64_t)local_378;
                v19 = (uint64_t)&v1->f0xc0_32;
            } else {
                if (a2 == NULL) goto L_b29;
                sub_1441bc530(((struct s_1400f9050_0 *)(local_348)), a2, a3, a4);
                v17 = local_3b8;
                v18 = (uint64_t)local_388;
                v19 = (uint64_t)local_348;
            }
        } else {
            v17 = local_3b8;
            v18 = (uint64_t)local_378;
            v19 = (uint64_t)&v1->f0xc0_32;
        }
        *(uint128_t *)v18 = v17;
        if ((uint8_t)sub_144f93fb0(((void *)(v18)), ((struct s_1400f8c10_1 *)(v19)), 0) != 0) {
            return 50;
        }
    }
L_b29:
    if ((int8_t)a1->f0x56_8 < 0) {
        v20 = a1->f0x48_32;
        if (v20 == 0) {
            return 84;
        }
        v21 = 0;
        for (;;) {
            v22 = *(uint32_u *)(((char *)((void *)a1)) + (v21 << 2) + 40);
            if ((v22 & 0x3f8000) == 0x48000) break;
            v21 = v21 + 1;
            if (v20 == v21) {
                return 84;
            }
        }
        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
        if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v22 & 0x7fff) << 2)) & v23->f0x30_32) != 0 || v23->f0x0_64 == 0) {
            return 84;
        }
        *(uint64_u *)local_348 = 0;
        sub_140bbff60(&local_348[8]);
        *(uint8_t *)&local_348[9] = 1;
        *(uint16_u *)&local_348[12] = 255;
        *(uint64_u *)&local_348[16] = 0;
        sub_140bbff60(&local_348[24]);
        *(uint16_u *)&local_348[28] = 255;
        *(uint8_t *)&local_348[25] = 1;
        local_328 = 0;
        sub_140bbff60(local_320);
        *(uint16_u *)&local_320[4] = 255;
        *(uint8_t *)&local_320[1] = 1;
        *(uint64_u *)&local_320[8] = 0;
        sub_140bbff60(local_310);
        *(uint16_u *)&local_310[4] = 255;
        *(uint8_t *)&local_310[1] = 1;
        *(uint64_u *)&local_310[8] = 0;
        sub_140bbff60(&local_310[16]);
        *(uint16_u *)&local_310[20] = 255;
        *(uint8_t *)&local_310[17] = 1;
        *(uint64_u *)&local_310[24] = 0;
        sub_140bbff60(local_2f0);
        *(uint16_u *)&local_2f0[4] = 255;
        *(uint8_t *)&local_2f0[1] = 1;
        *(uint64_u *)&local_2f0[8] = 0;
        sub_140bbff60(local_2e0);
        *(uint16_u *)&local_2e0[4] = 255;
        *(uint8_t *)&local_2e0[1] = 1;
        *(uint64_u *)&local_2e0[8] = 0;
        sub_140bbff60(local_2d0);
        *(uint16_u *)&local_2d0[4] = 255;
        *(uint8_t *)&local_2d0[1] = 1;
        *(uint64_u *)&local_2d0[8] = 0;
        sub_140bbff60(local_2c0);
        *(uint16_u *)&local_2c0[4] = 255;
        *(uint8_t *)&local_2c0[1] = 1;
        *(uint64_u *)&local_2c0[8] = 0;
        sub_140bbff60(local_2b0);
        *(uint16_u *)&local_2b0[4] = 255;
        *(uint8_t *)&local_2b0[1] = 1;
        *(uint64_u *)&local_2b0[8] = 0;
        sub_140bbff60(local_2a0);
        *(uint16_u *)&local_2a0[4] = 255;
        *(uint8_t *)&local_2a0[1] = 1;
        *(uint64_u *)&local_2a0[8] = 0;
        sub_140bbff60(local_290);
        *(uint16_u *)&local_290[4] = 255;
        *(uint8_t *)&local_290[1] = 1;
        *(uint64_u *)&local_290[8] = 0;
        sub_140bbff60(local_280);
        *(uint16_u *)&local_280[4] = 255;
        *(uint8_t *)&local_280[1] = 1;
        *(uint64_u *)&local_280[8] = 0;
        sub_140bbff60(local_270);
        *(uint16_u *)&local_270[4] = 255;
        *(uint8_t *)&local_270[1] = 1;
        *(uint64_u *)&local_270[8] = 0;
        sub_140bbff60(local_260);
        *(uint16_u *)&local_260[4] = 255;
        *(uint8_t *)&local_260[1] = 1;
        *(uint64_u *)&local_260[8] = 0;
        sub_140bbff60(local_250);
        *(uint16_u *)&local_250[4] = 255;
        *(uint8_t *)&local_250[1] = 1;
        v24 = (uint32_t)sub_141dffd00(a1, ((uint64_t)(local_348)), 16, 7, 0xffffffff);
        if (v24 < 1) {
            return 84;
        }
        v25 = (uint64_t)(uint32_t)v24 << 4;
        v26 = 0;
        for (;;) {
            if ((uint8_t)sub_14285b220(((struct s_1402735c0_35 *)(*(uint64_u *)(local_3f8 + v26 + 176)))) != 0) break;
            v26 = v26 + 16;
            if (v25 == v26) {
                return 84;
            }
        }
        a3 = (struct s_1441bbb10_2 *)local_3c0;
    }
    if (a3 == NULL) {
        *(uint8_t *)local_120 = 0;
        v27 = NULL;
    } else {
        if ((uint8_t)sub_144e52850(a3->f0x9c_32) != 0) goto L_b46;
        *(uint8_t *)local_120 = 0;
        v27 = a3;
    }
    if ((uint8_t)sub_14207fd00(v27) == 0) {
        *(ptr_u *)local_348 = &local_3b8;
        *(ptr_u *)&local_348[8] = &local_3c0;
        *(ptr_u *)&local_348[16] = local_120;
        sub_14506f840(((uint64_t)(local_348)), ((fn_t)(sub_1441bc550)));
        if ((*(uint8_t *)local_120 & 1) != 0) {
            return 96;
        }
        a3 = (struct s_1441bbb10_2 *)local_3c0;
    }
    if (a3 == NULL) {
        return 0;
    }
L_b46:
    if ((v1->f0x1c4_8 & 0x10) == 0) {
        return 0;
    }
    local_3c1 = 1;
    v28 = ((uint64_t)(sub_141828350(a3->f0x9c_32)));
    if (v28 == 0) {
        return 0;
    }
    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_328)));
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_320[8] = 0;
    *(uint8_t *)local_310 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)local_2f0 = 109;
    *(uint128_u *)&local_310[16] = 0;
    *(uint128_u *)&local_310[4] = 0;
    *(uint32_u *)&local_310[8] = 8192;
    *(uint32_u *)&local_2f0[4] = 2;
    *(ptr_u *)local_120 = (void *)&g_1466dea50;
    v30 = (uint64_t)local_109 & 0xfffffffffffffff0;
    *(uint64_u *)&local_2f0[8] = v29;
    if (v30 != 0) {
        *(ptr_u *)v30 = &local_3c1;
        *(uint64_u *)(v30 + 8) = v28;
    }
    *(ptr_u *)&local_109[65] = (void *)sub_1424c5c90;
    *(ptr_u *)&local_109[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_109[81] = (void *)sub_140004380;
    *(uint128_u *)&local_a1[65] = 0;
    *(uint64_u *)&local_a1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_348)), local_120);
    *(ptr_u *)local_120 = (void *)&g_1466dea50;
    v31 = *(uint64_u *)&local_a1[81];
    if (v31 != 0) {
        ((fn_t)v31)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    v32 = *(uint64_u *)&local_109[81];
    if (v32 != 0) {
        ((fn_t)v32)(v30);
    }
    if ((local_3c1 & 1) == 0) {
        return 120;
    }
    return 0;
}

int8_t sub_1441bc2a0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_38)));
    v1 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

int32_t sub_1441bc300(void *a1, struct s_1441bc300_1 *a2)
{
    struct s_1441bc300_32 *v1;
    uint64_t v2, v7;
    struct s_1441bc300_33 *v3;
    float v4;
    uint8_t v5;
    uint32_t v6, v8, v10;
    struct s_1441bc300_34 *v9;
    void *v11, *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = sub_144f1fce0(a2->f0x4c_16, 0);
    v3 = (struct s_1441bc300_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), (uint16_t)v2);
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x81e24e66, (uint32_t)v2)   == 0) {
        return 0;
    }
    v4 = v3->f0xd4_f32;
    v5 = v3->f0xe0_8;
    v6 = a2->f0x48_32;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)((void *)a2)) + (v7 << 2) + 40);
            if ((v8 & 0x3f8000) == 0x118000) break;
            v7 = v7 + 1;
            if (v6 == v7) goto L_b11;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a8));
        v10 = v8 & 0x7fff;
        v11 = (void *)v9->f0x0_64;
        if (((v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0)) == 0) {
            v12 = ((char *)(v11)) + v10 * v9->f0x8_32;
            v5 = *(uint8_t *)(((char *)(v12)) + 8);
            v4 = *(float_u *)v12;
        }
    }
L_b11:
    local_89 = 0;
    local_58 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    sub_1433ea1e0(((struct s_1401a1ca0_37 *)(&local_78)), a2, &local_68, &local_89);
    if (v5 == 0 && local_89 != 0) {
        return 0;
    }
    v13 = v_fsub32x4(local_78, local_68);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
        return 0;
    }
    if (v3->f0xd0_32 != 5) {
        sub_1433ea160(&local_88, a2);
        v16 = v_shuffle32x4(v13, 0, 0, 1, 6, 3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
            v22 = v_shuffle32x4(v_fmul32x4(v21, local_88), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.4f)) {
                return 0;
            }
        }
    }
    return ((uint64_t)&local_89 & 0xffffffffffffff00) | 1;
}

void sub_1441bc530(struct s_1400f9050_0 *a1, struct s_140862600_1 *a2, struct s_1400f9050_1 *a3, uint64_t a4)
{
    if (a3 == NULL) {
        sub_140862600(((struct s_140862600_0 *)(a1)), a2, 0xffffffff, a4); return;
    }
    sub_1400f9050(a1, a3); return;
}

int32_t sub_1441bc550(struct s_1441bc550_0 *a1, struct s_1441bc550_1 *a2)
{
    uint64_t rsi;
    int32_t v1, v2;
    float v3, v5;
    uint128_t v4, v6, v7, v8;

    v1 = a2->f0xc4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 5) {
        return v2;
    }
    if (v1 - 6 > 4) {
        v3 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v1, a2->f0xd4_32,   &v4);
        v5 = as_f32((uint32_t)v4) * v3;
    } else {
        v5 = as_f32(a2->f0xd8_32);
    }
    v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)a1->f0x0_64);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (f32_fma(v5, v5, 400.0f) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        *(uint8_t *)a1->f0x10_64 = 1;
        v2 = 0;
    }
    return v2;
}

int32_t sub_1441bc5f0(struct s_1441bc5f0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_144f515e0_0 *v1;
    uint32_t v2, v3;
    struct s_1441bc5f0_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144f515e0_0 *)sub_144f515e0(((struct class_1462e68f0 *)(a1)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == a2) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1441bc5f0_32 *)sub_144e63d10(v3);
    if ((v4->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v4->f0x688_64) != 0) {
            if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v3) + 1672))))))) == (uint64_t)a2) {
                return v2;
            }
        }
    }
    return 0;
}

uint64_t sub_1441bc670(struct s_1441bc670_0 *a1)
{
    uint32_t v1, v2;

    for (;;) {
        v1 = a1->f0x30_32;
        v2 = a1->f0x9c_32;
        if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
            if ((uint8_t)sub_144ff6c80((uint8_t)v1, v2) != 0) break;
        }
        a1 = (struct s_1441bc670_0 *)sub_144de6230(v2);
        if (a1 == NULL) break;
    }
    return (uint64_t)a1;
}

void sub_1441bc6c0(struct s_1441bc6c0_0 *a1, struct s_1441bc6c0_1 *a2)
{
    uint32_t v1, v8, v11, v12;
    struct class_1463fe730 *v2;
    void *v3, *v4, *v10;
    uint64_t v5, v6, v7, v9, v13;

    v1 = a2->f0x64_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct class_1463fe730 *)sub_144f97130(48);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a2)) + 96;
    ((struct class_1463fe730 *)(v2))->ctor_2();
    if ((void *)v3 != &v2->f0x10_32) {
        v2->f0x14_32 = 0;
        v4 = (void *)a2->f0x68_64;
        v5 = (uint64_t)v1 << 2;
        if (__builtin_expect(!!(v2->f0x10_32 < v1), 1)) {
            v6 = v2->f0x18_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v2->f0x18_64 = 0;
            v2->f0x10_32 = 0;
            v7 = sub_144d9c140(4, v5);
            v2->f0x18_64 = v7;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                __trap("bp");
            }
            v2->f0x10_32 = v1;
        }
        memcpy(((void *)(v2->f0x18_64)), v4, v5);
        v2->f0x14_32 = v1;
    }
    v8 = a1->f0x44_32;
    if (v8 != a1->f0x40_32) {
        v9 = v8;
        v10 = (void *)a1->f0x48_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v12 = a1->f0x44_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v10, ((void *)(a1->f0x48_64)), (uint64_t)v12 << 3);
        }
        v13 = a1->f0x48_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        a1->f0x48_64 = (uint64_t)v10;
        a1->f0x40_32 = v11;
        v9 = a1->f0x44_32;
    }
    a1->f0x44_32 = v9 + 1;
    *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v2;
    return;
}

struct s_1441bc810_0 *sub_1441bc810(struct s_1441bc810_0 *a1, void *a2)
{
    struct s_1441bc810_32 *v1;
    uint32_t v2;

    a1->f0x4_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    return a1;
}

int32_t sub_1441bc860(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 464;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10)) == a3) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

void sub_1441bc8f0(struct s_1441bc8f0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v18, v23, v26, v27;
    void *v5, *v7, *v13, *v17, *v19, *v24, *v25;
    uint128_t v8, v20;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 464;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 28;
            }
            v17 = ((char *)(v5)) + (uint64_t)v2 * 464;
            v18 = v3;
            *(uint8_t *)(((char *)(v17)) + v18) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = ((char *)(v17)) + (v18 * 9 + v18 * 18 + v18);
            *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)v13;
            sub_1403df4b0(((char *)(v19)) + 20, *(uint32_u *)(((char *)(v13)) + 4));
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            v24 = ((char *)(v7)) + ((uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22);
            v25 = ((char *)(v7)) + (v23 * 9 + v23 * 18 + v23);
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)(((char *)(v24)) + 16);
            sub_1403df4b0(((char *)(v25)) + 20, *(uint32_u *)(((char *)(v24)) + 20));
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v26 = (uint64_t)v2 * 464 + (uint64_t)v5;
    v27 = v3;
    *(uint8_t *)(v27 + v26) = 128;
    sub_140c41c40(((struct s_140a16ed0_0 *)(v26 + (v27 * 9 + v27 * 18 + v27) + 24)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_1441bcac0_0 *sub_1441bcac0(struct s_1441bcac0_0 *a1, struct s_1441bcac0_1 *a2)
{
    a1->f0x0_16 = a2->f0x0_16;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_8 = a2->f0x8_8;
    return a1;
}

void sub_1441bcae0(struct s_1441bcb40_0 *a1, struct s_1441bcae0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1441bcb40(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = v1 & 0xf;
    v3 = (uint64_t)(v1 >> 4) * 464 + a2->f0x0_64 + (v2 * 9 + v2 * 18 + v2);
    *(uint32_u *)(v3 + 16) = *(uint32_u *)a3;
    *(uint32_u *)(v3 + 20) = 0;
    sub_140a16ed0(((struct s_140a16ed0_0 *)(v3 + 24))); return;
}

void sub_1441bcb40(struct s_1441bcb40_0 *a1, struct s_1441bcb40_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 464;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v14 * 9 + (uint64_t)v14 * 18 + v14)) != v6) goto continue_1441bcbf0;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 464 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1441bcbf0:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 464 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 464;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 464;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 464 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 * 9 + v42 * 18 + v42);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 464;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + (v52 * 9 + v52 * 18 + v52);
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)v45;
                    sub_1441bce70(((char *)(v53)) + 20, ((char *)(v45)) + 4);
                    *(uint8_t *)v43 = 128;
                    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v45)) + 8)));
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 464;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void *sub_1441bce70(void *a1, void *a2)
{
    sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)(a1)) + 4)));
    *(uint32_u *)a1 = *(uint32_u *)a2;
    return a1;
}

void sub_1441bcea0(void)
{
    uint128_t xmm7;
    uint32_t v1, v13, v64;
    uint64_t v2, v5, v10, v12, v16, v17, v22, v23, v28, v34, v35, v42, v43, v48, v54, v55, v62, v63, v67,
        v68, v73, v74, v79, v85, v86, v93, v94, v99, v105, v106, v110;
    void *v3, *v11, *v15, *v18, *v19, *v20, *v24, *v25, *v29, *v30, *v31, *v32, *v39, *v40, *v44, *v45,
        *v49, *v50, *v51, *v52, *v61, *v66, *v69, *v70, *v71, *v75, *v76, *v80, *v81, *v82, *v83, *v90,
        *v91, *v95, *v96, *v100, *v101, *v102, *v103;
    uint16_t v4, v9, v14, v60, v65;
    uint128_t v6, v21, v26, v33, v37, v41, v46, v53, v57, v72, v77, v84, v88, v92, v97, v104, v108;
    struct s_1441bcea0_34 *v7;
    struct s_1441bcea0_35 *v8;
    v256_t v27, v36, v38, v47, v56, v58, v78, v87, v89, v98, v107, v109;
    struct s_1441bcea0_37 *v59;
    uint64_t local_2c8;
    uint8_t local_2c0[40];
    uint128_t local_298;
    uint8_t local_288[104];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_144dc06d0(*(uint32_u *)&g_14a945428, v1) < 250) {
        return;
    }
    *(uint32_u *)&g_14a945428 = v1;
    *(uint64_u *)&local_2c0[8] = 0;
    *(uint32_u *)&local_2c0[16] = 0;
    *(uint16_u *)&g_14a945408 = 0;
    *(uint8_t *)&g_14a9453f8 = 1;
    *(uint16_u *)&g_14a945420 = 0;
    *(uint8_t *)&g_14a945410 = 1;
    *(v256_u *)&local_288[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(ptr_u *)local_2c0 = (void *)&g_1466630b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab770ac;
    v3 = *(ptr_u *)&g_14a94acc0;
    *(uint32_u *)&local_288[88] = 109;
    *(uint128_u *)&local_288[72] = 0;
    *(uint128_u *)&local_288[60] = 0;
    *(uint32_u *)&local_288[68] = 512;
    *(uint32_u *)&local_288[92] = 2;
    *(uint64_u *)&local_288[96] = v2;
    local_298 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_298, &local_288[32]);
    *(uint32_u *)&local_288[52] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_288)), local_2c0);
    v4 = *(uint16_u *)&local_2c0[16];
    if (v4 != 0) {
        v5 = *(uint64_u *)&local_2c0[8];
        v6 = v_eq32x4(xmm7, xmm7);
        *(uint64_u *)&local_2c0[24] = v5 + ((uint64_t)v4 << 3);
        do {
            v7 = ((struct s_14000bb80_33 *)(*(ptr_u *)v5));
            *(uint64_u *)&local_2c0[32] = v5;
            v8 = (struct s_1441bcea0_35 *)sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 73);
            if (v8 == NULL) goto continue_b84;
            v9 = v8->f0x10_16;
            local_2c8 = (uint64_t)v8;
            if (v9 != 0) {
                v10 = (uint32_t)v9 << 2;
                v11 = *(ptr_u *)(local_2c8 + 8);
                v12 = 0;
                do {
                    v13 = *(uint32_u *)(((char *)(v11)) + v12);
                    *(uint8_t *)&g_14a945410 = 0;
                    v14 = *(uint16_u *)&g_14a945420;
                    v15 = *(ptr_u *)&g_14a945418;
                    if (v14 != *(uint16_u *)&g_14a945422) {
                        v16 = v14;
                        goto continue_b44;
                    }
                    v17 = (uint64_t)v14 << 3;
                    v18 = (void *)sub_144d9c140(4, v17 + 128);
                    memcpy(v18, v15, v17);
                    v19 = ((char *)(v18)) + v17;
                    v20 = ((char *)(v19)) + 8;
                    v21 = v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2);
                    v22 = v_truncsats32to16x4(v_eq64x2(v21, 0));
                    v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v6);
                    if (((uint8_t)v23 & 1) != 0) {
                        *(uint32_u *)v19 = 0;
                    }
                    v24 = ((char *)(v19)) + 16;
                    v25 = ((char *)(v19)) + 24;
                    if (((uint8_t)(v23 >> 16) & 1) != 0) {
                        *(uint32_u *)v20 = 0;
                    }
                    v26 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v21), v256(0, 0, 0, 0)));
                    v27 = concat256_128(v26, v26);
                    v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v6);
                    if (((uint8_t)v28 & 1) != 0) {
                        *(uint32_u *)v24 = 0;
                    }
                    if (((uint8_t)(v28 >> 16) & 1) != 0) {
                        *(uint32_u *)v25 = 0;
                    }
                    v29 = ((char *)(v19)) + 48;
                    v30 = ((char *)(v19)) + 56;
                    v31 = ((char *)(v19)) + 32;
                    v32 = ((char *)(v19)) + 40;
                    v33 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2);
                    v34 = v_truncsats32to16x4(v_eq64x2(v33, 0));
                    v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v6);
                    if (((uint8_t)(v35 >> 32) & 1) != 0) {
                        *(uint32_u *)v31 = 0;
                    }
                    if (((uint8_t)(v35 >> 48) & 1) != 0) {
                        *(uint32_u *)v32 = 0;
                    }
                    v36 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v30, 0, 2), v33), v256(0, 0, 0, 0));
                    v37 = v_truncsats32to16x8(v36);
                    v38 = concat256_128(v37, v37);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
                        *(uint32_u *)v29 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
                        *(uint32_u *)v30 = 0;
                    }
                    v39 = ((char *)(v19)) + 64;
                    v40 = ((char *)(v19)) + 72;
                    v41 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
                    v42 = v_truncsats32to16x4(v_eq64x2(v41, 0));
                    v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v6);
                    if (((uint8_t)v43 & 1) != 0) {
                        *(uint32_u *)v39 = 0;
                    }
                    v44 = ((char *)(v19)) + 80;
                    v45 = ((char *)(v19)) + 88;
                    if (((uint8_t)(v43 >> 16) & 1) != 0) {
                        *(uint32_u *)v40 = 0;
                    }
                    v46 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v41), v256(0, 0, 0, 0)));
                    v47 = concat256_128(v46, v46);
                    v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v6);
                    if (((uint8_t)v48 & 1) != 0) {
                        *(uint32_u *)v44 = 0;
                    }
                    if (((uint8_t)(v48 >> 16) & 1) != 0) {
                        *(uint32_u *)v45 = 0;
                    }
                    v49 = ((char *)(v19)) + 96;
                    v50 = ((char *)(v19)) + 112;
                    v51 = ((char *)(v19)) + 104;
                    v52 = ((char *)(v19)) + 120;
                    v53 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v51, 0, 2);
                    v54 = v_truncsats32to16x4(v_eq64x2(v53, 0));
                    v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v6);
                    if (((uint8_t)(v55 >> 32) & 1) != 0) {
                        *(uint32_u *)v49 = 0;
                    }
                    if (((uint8_t)(v55 >> 48) & 1) != 0) {
                        *(uint32_u *)v51 = 0;
                    }
                    v56 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v52, 0, 2), v53), v256(0, 0, 0, 0));
                    v57 = v_truncsats32to16x8(v56);
                    v58 = concat256_128(v57, v57);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
                        *(uint32_u *)v50 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    if (v15 != NULL) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    *(uint16_u *)&g_14a945422 = v14 + 16;
                    *(ptr_u *)&g_14a945418 = v18;
                    v16 = *(uint16_u *)&g_14a945420;
                    v15 = v18;
                continue_b44:
                    v12 = v12 + 4;
                    *(uint16_u *)&g_14a945420 = v16 + 1;
                    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v16 << 3)) = v13;
                } while (v10 != v12);
            }
            v59 = (struct s_1441bcea0_37 *)local_2c8;
            v60 = v59->f0x20_16;
            if (v60 == 0) goto continue_b84;
            v61 = (void *)v59->f0x18_64;
            v62 = (uint32_t)v60 << 2;
            v63 = 0;
            do {
                v64 = *(uint32_u *)(((char *)(v61)) + v63);
                *(uint8_t *)&g_14a9453f8 = 0;
                v65 = *(uint16_u *)&g_14a945408;
                v66 = *(ptr_u *)&g_14a945400;
                if (v65 != *(uint16_u *)&g_14a94540a) {
                    v67 = v65;
                    goto continue_b83;
                }
                v68 = (uint64_t)v65 << 3;
                v69 = (void *)sub_144d9c140(4, v68 + 128);
                memcpy(v69, v66, v68);
                v70 = ((char *)(v69)) + v68;
                v71 = ((char *)(v70)) + 8;
                v72 = v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)(uint64_t)v71, 0, 2);
                v73 = v_truncsats32to16x4(v_eq64x2(v72, 0));
                v74 = v_truncsats32to16x4((((uint128_t)v73 << 64) | v73) ^ v6);
                if (((uint8_t)v74 & 1) != 0) {
                    *(uint32_u *)v70 = 0;
                }
                v75 = ((char *)(v70)) + 16;
                v76 = ((char *)(v70)) + 24;
                if (((uint8_t)(v74 >> 16) & 1) != 0) {
                    *(uint32_u *)v71 = 0;
                }
                v77 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v76, 0, 2), v72), v256(0, 0, 0, 0)));
                v78 = concat256_128(v77, v77);
                v79 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 128) ^ v6);
                if (((uint8_t)v79 & 1) != 0) {
                    *(uint32_u *)v75 = 0;
                }
                if (((uint8_t)(v79 >> 16) & 1) != 0) {
                    *(uint32_u *)v76 = 0;
                }
                v80 = ((char *)(v70)) + 48;
                v81 = ((char *)(v70)) + 56;
                v82 = ((char *)(v70)) + 32;
                v83 = ((char *)(v70)) + 40;
                v84 = v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)(uint64_t)v83, 0, 2);
                v85 = v_truncsats32to16x4(v_eq64x2(v84, 0));
                v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ v6);
                if (((uint8_t)(v86 >> 32) & 1) != 0) {
                    *(uint32_u *)v82 = 0;
                }
                if (((uint8_t)(v86 >> 48) & 1) != 0) {
                    *(uint32_u *)v83 = 0;
                }
                v87 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v81, 0, 2), v84), v256(0, 0, 0, 0));
                v88 = v_truncsats32to16x8(v87);
                v89 = concat256_128(v88, v88);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
                    *(uint32_u *)v80 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v87, v87, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
                    *(uint32_u *)v81 = 0;
                }
                v90 = ((char *)(v70)) + 64;
                v91 = ((char *)(v70)) + 72;
                v92 = v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)(uint64_t)v91, 0, 2);
                v93 = v_truncsats32to16x4(v_eq64x2(v92, 0));
                v94 = v_truncsats32to16x4((((uint128_t)v93 << 64) | v93) ^ v6);
                if (((uint8_t)v94 & 1) != 0) {
                    *(uint32_u *)v90 = 0;
                }
                v95 = ((char *)(v70)) + 80;
                v96 = ((char *)(v70)) + 88;
                if (((uint8_t)(v94 >> 16) & 1) != 0) {
                    *(uint32_u *)v91 = 0;
                }
                v97 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v95, (uint128_t)(uint64_t)v96, 0, 2), v92), v256(0, 0, 0, 0)));
                v98 = concat256_128(v97, v97);
                v99 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ v6);
                if (((uint8_t)v99 & 1) != 0) {
                    *(uint32_u *)v95 = 0;
                }
                if (((uint8_t)(v99 >> 16) & 1) != 0) {
                    *(uint32_u *)v96 = 0;
                }
                v100 = ((char *)(v70)) + 96;
                v101 = ((char *)(v70)) + 112;
                v102 = ((char *)(v70)) + 104;
                v103 = ((char *)(v70)) + 120;
                v104 = v_shuffle64x2((uint128_t)(uint64_t)v100, (uint128_t)(uint64_t)v102, 0, 2);
                v105 = v_truncsats32to16x4(v_eq64x2(v104, 0));
                v106 = v_truncsats32to16x4((((uint128_t)v105 << 64) | v105) ^ v6);
                if (((uint8_t)(v106 >> 32) & 1) != 0) {
                    *(uint32_u *)v100 = 0;
                }
                if (((uint8_t)(v106 >> 48) & 1) != 0) {
                    *(uint32_u *)v102 = 0;
                }
                v107 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)(uint64_t)v103, 0, 2), v104), v256(0, 0, 0, 0));
                v108 = v_truncsats32to16x8(v107);
                v109 = concat256_128(v108, v108);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
                    *(uint32_u *)v101 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v107, v107, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
                    *(uint32_u *)v103 = 0;
                }
                if (v66 != NULL) {
                    sub_144d9c130(((uint64_t)(v66)));
                }
                *(uint16_u *)&g_14a94540a = v65 + 16;
                *(ptr_u *)&g_14a945400 = v69;
                v67 = *(uint16_u *)&g_14a945408;
                v66 = v69;
            continue_b83:
                v63 = v63 + 4;
                *(uint16_u *)&g_14a945408 = v67 + 1;
                *(uint32_u *)(((char *)(v66)) + ((uint64_t)(uint16_t)v67 << 3)) = v64;
            } while (v62 != v63);
        continue_b84:
            v5 = *(uint64_u *)&local_2c0[32] + 8;
        } while (v5 != *(uint64_u *)&local_2c0[24]);
    }
    if (*(uint16_u *)&local_2c0[18] != 0) {
        v110 = *(uint64_u *)&local_2c0[8];
        if (v110 != 0) {
            sub_144d9c130(v110);
        }
    }
    return;
}

int32_t sub_1441bd830(void)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v18;
    uint128_t local_58;

    sub_1414bc290();
    sub_140b8e0a0(((struct s_140003fc0_0 *)(&g_14a94aca0)));
    sub_140b8e350(1, 0);
    if (*(uint8_t *)&g_14a94adbc != 1) {
        sub_1451fccf0(&local_58);
        *(uint128_t *)&g_14a94acd0 = local_58;
    } else {
        v1 = as_f32((uint32_t)sub_140440d80(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0))));
        v2 = (uint128_t)as_u32(v1 * 0.63661975f);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
        v6 = v_sitof32x4(v5);
        v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
        v10 = v5 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
        v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
        v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v15 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 7), 0x3f800000);
        v17 = v_fadd32x4(v15, v16);
        *(uint128_t *)&g_14a94acd0 = v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 0, 6, 5), v_fsub32x4(v16, v15), 5, 1, -1, 3);
    }
    *(uint32_u *)&g_14a94acd8 = 0;
    v18 = *(uint8_t *)&g_14abbef40 & 1;
    *(uint32_u *)&g_14a94ace0 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v18 == 0) << 2));
    *(uint32_u *)&g_14a94ace4 = 0;
    *(uint8_t *)&g_14a94ace8 = 0;
    *(uint32_u *)&g_14a94adc8 = 1;
    return 0;
}

int32_t sub_1441bda40(void)
{
    uint64_t rsi;
    struct s_1441bda40_32 *v1;
    uint32_t v2, v27, v30, v31, v52, v55, v56, v78, v81, v82, v105, v108, v109, v137, v140, v141, v148,
        v151, v152;
    struct s_1441bda40_33 *v3;
    float v4, v9, v34, v60, v87, v117;
    struct s_1441bda40_34 *v5;
    struct s_1441bda40_35 *v6;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v113, v116, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v144, v145, v146, v147;
    struct s_1441afc40_0 *v8;
    uint64_t v28, v32, v53, v57, v79, v83, v84, v106, v110, v111, v138, v142, v149, v153;
    void *v29, *v54, *v80, *v107, *v139, *v150;
    struct s_1441afc40_0 *v33;
    uint8_t v58, v85, v112;
    struct s_1441afc40_0 *v59;
    struct s_1441afc40_0 *v86;
    int32_t v114;
    struct s_1441afc40_0 *v115;
    struct s_1441afc40_0 *v143;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (*(uint32_u *)&g_14a94ac94 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14093d6f0() != 0) {
            return rsi;
        }
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1441bda40_33 *)sub_144e63d10(v2);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return rsi;
    }
    v4 = v3->f0x648_f32;
    if (v4 == -1000000.0f) {
        return rsi;
    }
    v5 = (struct s_1441bda40_34 *)sub_144d9f7c0(v2);
    if (v5 != NULL) {
        v6 = (struct s_1441bda40_35 *)v5->f0x1640_64;
        if (v6 != NULL && v6->f0x52_8 != 0) {
            return rsi;
        }
    }
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, &local_168);
    if ((uint8_t)sub_1441bfe10() != 0) {
        rsi = 0;
        return rsi;
    }
    if (*(uint8_t *)&g_14a94adbc == 0) {
        if (*(uint8_t *)&g_14a94ace8 > 3) {
            rsi = 0;
            return rsi;
        }
        v7 = local_168;
        do {
            v8 = (struct s_1441afc40_0 *)sub_144f97130(0x2a90);
            sub_145bb6220(((struct s_145bb6220_0 *)(v8)));
            v9 = (float)(int32_t)(uint32_t)*(uint8_t *)&g_14a94ace8;
            v10 = (uint128_t)as_u32(v9 * 0.111111104f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (uint128_t)as_u32(v9 * 0.17453292f);
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v14 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v19 = v13 & u128(0x100000001, 0x100000001);
            v20 = v_select32x4(v_eq32x4(v19, 0), v18, v17);
            v21 = v_select32x4(v_sub32x4(0, v19), v18, v17);
            v22 = *(uint128_t *)&g_14a94acd0;
            v23 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
            v25 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
            v26 = v_fadd32x4(v23, v25);
            local_128 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v23), v26, 0, 4, 1, 5), v_shuffle32x4(v22, v26, 2, 1, 5, 7), 2, 1, 4, 6), v7);
            sub_1441afc40(v8, &local_128, 0, 0);
            v27 = *(uint32_u *)&g_14a94ac94;
            if (v27 != *(uint32_u *)&g_14a94ac90) {
                v28 = v27;
                v29 = *(ptr_u *)&g_14a94ac98;
            } else {
                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                v31 = *(uint32_u *)&g_14a94ac94;
                if (v31 != 0) {
                    memcpy(v29, ((void *)(*(uint64_u *)&g_14a94ac98)), (uint64_t)v31 << 3);
                }
                v32 = *(uint64_u *)&g_14a94ac98;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(ptr_u *)&g_14a94ac98 = v29;
                *(uint32_u *)&g_14a94ac90 = v30;
                v28 = *(uint32_u *)&g_14a94ac94;
            }
            *(uint32_u *)&g_14a94ac94 = v28 + 1;
            *(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = v8;
            if (*(uint8_t *)&g_14a94ace8 <= 2) {
                v33 = (struct s_1441afc40_0 *)sub_144f97130(0x2a90);
                sub_145bb6220(((struct s_145bb6220_0 *)(v33)));
                v34 = (float)(int32_t)(uint32_t)*(uint8_t *)&g_14a94ace8;
                v35 = (uint128_t)as_u32(v34 * 0.16666667f);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = (uint128_t)as_u32(v34 * 0.2617994f);
                v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v39 = v_sitof32x4(v38);
                v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
                v44 = v38 & u128(0x100000001, 0x100000001);
                v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
                v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
                v47 = *(uint128_t *)&g_14a94acd0;
                v48 = v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v47);
                v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v47);
                v50 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
                v51 = v_fadd32x4(v48, v50);
                local_138 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v48), v51, 0, 4, 1, 5), v_shuffle32x4(v47, v51, 2, 1, 5, 7), 2, 1, 4, 6), v7);
                sub_1441afc40(v33, &local_138, 1, v8);
                v52 = *(uint32_u *)&g_14a94ac94;
                if (v52 != *(uint32_u *)&g_14a94ac90) {
                    v53 = v52;
                    v54 = *(ptr_u *)&g_14a94ac98;
                } else {
                    v55 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                    v54 = (void *)sub_144d9c140(8, (uint64_t)v55 << 3);
                    v56 = *(uint32_u *)&g_14a94ac94;
                    if (v56 != 0) {
                        memcpy(v54, ((void *)(*(uint64_u *)&g_14a94ac98)), (uint64_t)v56 << 3);
                    }
                    v57 = *(uint64_u *)&g_14a94ac98;
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    *(ptr_u *)&g_14a94ac98 = v54;
                    *(uint32_u *)&g_14a94ac90 = v55;
                    v53 = *(uint32_u *)&g_14a94ac94;
                }
                *(uint32_u *)&g_14a94ac94 = v53 + 1;
                *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v53 << 3)) = v33;
                if (__builtin_expect(!!(*(uint8_t *)&g_14a94ace8 == 0), 1)) {
                    v58 = 0;
                    goto continue_b54;
                }
            }
            v59 = (struct s_1441afc40_0 *)sub_144f97130(0x2a90);
            sub_145bb6220(((struct s_145bb6220_0 *)(v59)));
            v60 = (float)(int32_t)(uint32_t)*(uint8_t *)&g_14a94ace8;
            v61 = (uint128_t)as_u32(v60 * -0.111111104f);
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = (uint128_t)as_u32(v60 * -0.17453292f);
            v64 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v65 = v_sitof32x4(v64);
            v66 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v65, v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
            v67 = v_fmul32x4(v66, v66);
            v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v69 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
            v70 = v64 & u128(0x100000001, 0x100000001);
            v71 = v_select32x4(v_eq32x4(v70, 0), v69, v68);
            v72 = v_select32x4(v_sub32x4(0, v70), v69, v68);
            v73 = *(uint128_t *)&g_14a94acd0;
            v74 = v_fmul32x4(v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), v73);
            v75 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v64, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), v73);
            v76 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
            v77 = v_fadd32x4(v74, v76);
            local_148 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v76, v74), v77, 0, 4, 1, 5), v_shuffle32x4(v73, v77, 2, 1, 5, 7), 2, 1, 4, 6), v7);
            sub_1441afc40(v59, &local_148, 0, 0);
            v78 = *(uint32_u *)&g_14a94ac94;
            if (v78 != *(uint32_u *)&g_14a94ac90) {
                v79 = v78;
                v80 = *(ptr_u *)&g_14a94ac98;
            } else {
                v81 = (v78 < 2 ? 1 : v78 >> 1) + v78;
                v80 = (void *)sub_144d9c140(8, (uint64_t)v81 << 3);
                v82 = *(uint32_u *)&g_14a94ac94;
                if (v82 != 0) {
                    memcpy(v80, ((void *)(*(uint64_u *)&g_14a94ac98)), (uint64_t)v82 << 3);
                }
                v83 = *(uint64_u *)&g_14a94ac98;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(ptr_u *)&g_14a94ac98 = v80;
                *(uint32_u *)&g_14a94ac90 = v81;
                v79 = *(uint32_u *)&g_14a94ac94;
            }
            *(uint32_u *)&g_14a94ac94 = v79 + 1;
            v84 = (uint32_t)v79;
            *(ptr_u *)(((char *)(v80)) + (v84 << 3)) = v59;
            v85 = *(uint8_t *)&g_14a94ace8;
            if (__builtin_expect(!!(v85 >= 3), 0)) {
                v58 = v85;
                goto continue_b54;
            }
            v86 = (struct s_1441afc40_0 *)sub_144f97130(0x2a90);
            sub_145bb6220(((struct s_145bb6220_0 *)(v86)));
            v87 = (float)(int32_t)(uint32_t)*(uint8_t *)&g_14a94ace8;
            v88 = (uint128_t)as_u32(v87 * -0.16666667f);
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = (uint128_t)as_u32(v87 * -0.2617994f);
            v91 = v_ftosi_rtz32x4(v_fadd32x4(v89, (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v92 = v_sitof32x4(v91);
            v93 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v92, v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v90, v90, 0, 0, 0, 0)));
            v94 = v_fmul32x4(v93, v93);
            v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
            v97 = v91 & u128(0x100000001, 0x100000001);
            v98 = v_select32x4(v_eq32x4(v97, 0), v96, v95);
            v99 = v_select32x4(v_sub32x4(0, v97), v96, v95);
            v100 = *(uint128_t *)&g_14a94acd0;
            v101 = v_fmul32x4(v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000)), v100);
            v102 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v91, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v100);
            v103 = v_shuffle32x4(v102, v102, 1, 0, 7, 7);
            v104 = v_fadd32x4(v101, v103);
            local_158 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v103, v101), v104, 0, 4, 1, 5), v_shuffle32x4(v100, v104, 2, 1, 5, 7), 2, 1, 4, 6), v7);
            sub_1441afc40(v86, &local_158, 1, v59);
            v105 = *(uint32_u *)&g_14a94ac94;
            if (v105 != *(uint32_u *)&g_14a94ac90) {
                v106 = v105;
                v107 = *(ptr_u *)&g_14a94ac98;
            } else {
                v108 = (v105 < 2 ? 1 : v105 >> 1) + v105;
                v107 = (void *)sub_144d9c140(8, (uint64_t)v108 << 3);
                v109 = *(uint32_u *)&g_14a94ac94;
                if (v109 != 0) {
                    memcpy(v107, ((void *)(*(uint64_u *)&g_14a94ac98)), (uint64_t)v109 << 3);
                }
                v110 = *(uint64_u *)&g_14a94ac98;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(ptr_u *)&g_14a94ac98 = v107;
                *(uint32_u *)&g_14a94ac90 = v108;
                v106 = *(uint32_u *)&g_14a94ac94;
            }
            *(uint32_u *)&g_14a94ac94 = v106 + 1;
            v111 = (uint32_t)v106;
            *(ptr_u *)(((char *)(v107)) + (v111 << 3)) = v86;
            v58 = *(uint8_t *)&g_14a94ace8;
        continue_b54:
            v112 = v58 + 1;
            *(uint8_t *)&g_14a94ace8 = v112;
        } while (v112 < 4);
    } else {
        v113 = local_168;
        v114 = 0;
        do {
            v115 = (struct s_1441afc40_0 *)sub_144f97130(0x2a90);
            sub_145bb6220(((struct s_145bb6220_0 *)(v115)));
            v116 = *(uint128_t *)&g_14a94acd0;
            v117 = (float)v114;
            v118 = (uint128_t)as_u32(v117 * 0.25f);
            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
            v120 = (uint128_t)as_u32(v117 * 0.3926991f);
            v121 = v_ftosi_rtz32x4(v_fadd32x4(v119, (v119 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v122 = v_sitof32x4(v121);
            v123 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v122, v_fmuladd32x4(v122, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v120, v120, 0, 0, 0, 0)));
            v124 = v_fmul32x4(v123, v123);
            v125 = v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v126 = v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v123);
            v127 = v121 & u128(0x100000001, 0x100000001);
            v128 = v_select32x4(v_eq32x4(v127, 0), v126, v125);
            v129 = v_select32x4(v_sub32x4(0, v127), v126, v125);
            v130 = v_select32x4(v_eq32x4(v121 & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000));
            v131 = v_select32x4(v_eq32x4(v_sub32x4(v121, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000));
            v132 = v_fmul32x4(v130, v116);
            v133 = v_fmul32x4(v131, v116);
            v134 = v_shuffle32x4(v133, v133, 1, 0, 7, 7);
            v135 = v_fadd32x4(v132, v134);
            v136 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v134, v132), v135, 0, 4, 1, 5), v_shuffle32x4(v116, v135, 2, 1, 5, 7), 2, 1, 4, 6);
            local_108 = v_fadd32x4(v136, v113);
            sub_1441afc40(v115, &local_108, 0, 0);
            v137 = *(uint32_u *)&g_14a94ac94;
            if (v137 != *(uint32_u *)&g_14a94ac90) {
                v138 = v137;
                v139 = *(ptr_u *)&g_14a94ac98;
            } else {
                v140 = (v137 < 2 ? 1 : v137 >> 1) + v137;
                v139 = (void *)sub_144d9c140(8, (uint64_t)v140 << 3);
                v141 = *(uint32_u *)&g_14a94ac94;
                if (v141 != 0) {
                    memcpy(v139, ((void *)(*(uint64_u *)&g_14a94ac98)), (uint64_t)v141 << 3);
                }
                v142 = *(uint64_u *)&g_14a94ac98;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(ptr_u *)&g_14a94ac98 = v139;
                *(uint32_u *)&g_14a94ac90 = v140;
                v138 = *(uint32_u *)&g_14a94ac94;
            }
            *(uint32_u *)&g_14a94ac94 = v138 + 1;
            *(ptr_u *)(((char *)(v139)) + ((uint64_t)(uint32_t)v138 << 3)) = v115;
            v143 = (struct s_1441afc40_0 *)sub_144f97130(0x2a90);
            sub_145bb6220(((struct s_145bb6220_0 *)(v143)));
            v144 = v_fmul32x4(v136, v131);
            v145 = v_fmul32x4(v136, v130);
            v146 = v_shuffle32x4(v144, v144, 1, 0, 7, 7);
            v147 = v_fadd32x4(v146, v145);
            local_118 = v_fadd32x4(v113, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v146, v145), v147, 0, 4, 1, 5), v_shuffle32x4(v136, v147, 2, 1, 5, 7), 2, 1, 4, 6));
            sub_1441afc40(v143, &local_118, 1, v115);
            v148 = *(uint32_u *)&g_14a94ac94;
            if (v148 != *(uint32_u *)&g_14a94ac90) {
                v149 = v148;
                v150 = *(ptr_u *)&g_14a94ac98;
            } else {
                v151 = (v148 < 2 ? 1 : v148 >> 1) + v148;
                v150 = (void *)sub_144d9c140(8, (uint64_t)v151 << 3);
                v152 = *(uint32_u *)&g_14a94ac94;
                if (v152 != 0) {
                    memcpy(v150, ((void *)(*(uint64_u *)&g_14a94ac98)), (uint64_t)v152 << 3);
                }
                v153 = *(uint64_u *)&g_14a94ac98;
                if (v153 != 0) {
                    sub_144d9c130(v153);
                }
                *(ptr_u *)&g_14a94ac98 = v150;
                *(uint32_u *)&g_14a94ac90 = v151;
                v149 = *(uint32_u *)&g_14a94ac94;
            }
            *(uint32_u *)&g_14a94ac94 = v149 + 1;
            *(ptr_u *)(((char *)(v150)) + ((uint64_t)(uint32_t)v149 << 3)) = v143;
            v114 = v114 + 1;
        } while (v114 != 16);
    }
    rsi = 0;
    return rsi;
}

int32_t sub_1441be6e0(void)
{
    uint64_t rbx;
    uint32_t v1, v4, v74, v80, v81, v82, v85, v94;
    float v2, v6, v14, v96;
    struct s_1441be6e0_32 *v3;
    struct s_1441be6e0_33 *v5;
    struct s_1441be6e0_34 *v7;
    struct s_1441be6e0_35 *v8;
    struct s_1441ba870_0 *v9, *v11;
    bool v10;
    uint64_t v12, v13, v53, v56, v59, v63, v67, v69, v71, v76, v79, v83, v86, v87, v89, v90, v91, v92,
        v95;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v57, v61, v62, v65, v66;
    uint8_t v55, v58, v60, v64, v68, v70, v72, v77;
    void *v73;
    struct s_144396720_0 *v75;
    struct s_1441be6e0_36 *v78;
    struct s_1441be6e0_39 *v84;
    struct s_1441be6e0_38 *v88;
    struct s_1441be6e0_37 *v93;
    uint8_t local_3e1[9];
    uint8_t local_3d8[16];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[129];
    uint8_t local_2c0[40];
    uint8_t local_298[128];
    uint8_t local_1f8[258];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14a945730 != 0 || *(uint8_t *)&g_14a94adbc != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc10f0(*(uint32_u *)&g_14a9455d0, *(uint16_u *)&g_14a945624) != 0), 1)) {
        return v1;
    }
    v2 = *(float_u *)&g_14a94ace4;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 6.2831855f) {
        return v1;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
    v4 = v3->f0x9c_32;
    v5 = (struct s_1441be6e0_33 *)sub_144e63d10(v4);
    if (v5 == NULL) {
        return v1;
    }
    v6 = v5->f0x648_f32;
    if (v6 == -1000000.0f) {
        return v1;
    }
    v7 = (struct s_1441be6e0_34 *)sub_144d9f7c0(v4);
    if (v7 != NULL) {
        v8 = (struct s_1441be6e0_35 *)v7->f0x1640_64;
        if (v8 != NULL && v8->f0x52_8 != 0) {
            return v1;
        }
    }
    v9 = (struct s_1441ba870_0 *)sub_145007090(v4);
    v10 = v9 == NULL;
    v11 = (struct s_1441ba870_0 *)(v10 ? (uint64_t)v9 : (uint64_t)v9 + 960);
    v12 = sub_1441ba870(((struct s_14000b810_32 *)(v10 ? (uint64_t)v9 : (uint64_t)v9 + 880)));
    v13 = sub_1441ba870(v11);
    if ((uint8_t)v12 == 0 || (uint8_t)v13 == 0) {
        return v1;
    }
    v14 = as_f32((uint32_t)sub_140440d80(v3));
    v15 = (uint128_t)as_u32(v14 * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v17 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_select32x4(v_eq32x4(v19, 0), v22, v23);
    v25 = v_select32x4(v_sub32x4(0, v19), v22, v23);
    v26 = v_eq32x4(v24, v24);
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v26) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = (uint128_t)as_u32(0.63661975f * *(float_u *)&g_14a94ace4);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)&g_14a94ace4;
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v37 = v31 & u128(0x100000001, 0x100000001);
    v38 = v_select32x4(v_eq32x4(v37, 0), v36, v35);
    v39 = v_select32x4(v_sub32x4(0, v37), v36, v35);
    v40 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v41 = v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 7), 0x3f800000);
    v42 = v_fadd32x4(v40, v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 0, 6, 5), v_fsub32x4(v41, v40), 5, 1, -1, 3);
    v44 = v_fmul32x4(v43, v_select32x4(v_eq32x4(v_sub32x4(v31, v26) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v45 = v_fmul32x4(v43, v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
    v47 = v_fsub32x4(v46, v45);
    v48 = v_fadd32x4(v46, v45);
    v49 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    *(uint8_t *)local_3e1 = 0;
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
    v52 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 6, 5), v47, 5, 1, -1, 3);
    v53 = sub_1441bf0d0(local_3e1);
    v54 = v_fadd32x4(v51, u128(0x3e800000, 0x0));
    v55 = *(uint8_t *)local_3e1;
    local_358 = v54;
    local_368 = v54;
    v56 = sub_1441bf4f0(&local_368, &local_358, 0.75f, ((struct s_1441bf4f0_3 *)(&g_14a94ad18)), ((uint64_t)(local_3e1)));
    v57 = v_fadd32x4(v51, u128(0xbe800000, 0x0));
    v58 = (uint8_t)v56 | *(uint8_t *)local_3e1 | v55;
    local_388 = v57;
    local_378 = v_fadd32x4(v52, v57);
    v59 = sub_1441bf4f0(&local_388, &local_378, 0.5f, ((struct s_1441bf4f0_3 *)(&g_14a94ad40)), ((uint64_t)(local_3e1)));
    v60 = ~((uint8_t)v59 | *(uint8_t *)local_3e1 | v58);
    v61 = v_fmuladd32x4(v52, u128(0x3f3333333f333333, 0x3f3333333f333333), v51);
    sub_144f7ac60(local_1f8);
    v62 = *(uint128_t *)local_1f8;
    local_3a8 = v61;
    local_398 = v_fmuladd32x4(v_fneg32x4(v62), u128(0x4040000040400000, 0x4040000040400000), v61);
    v63 = sub_1441bf4f0(&local_3a8, &local_398, 0.05f, ((struct s_1441bf4f0_3 *)(&g_14a94ad68)), ((uint64_t)(local_3e1)));
    v64 = ~*(uint8_t *)local_3e1 & (uint8_t)v63 & (uint8_t)v53;
    v65 = v_fmuladd32x4(v52, u128(0xbf000000bf000000, 0xbf000000bf000000), v51);
    sub_144f7ac60(local_1f8);
    v66 = v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), *(uint128_u *)local_1f8, v65);
    local_3c8 = v65;
    local_3b8 = v66;
    v67 = sub_1441bf4f0(&local_3c8, &local_3b8, 0.05f, ((struct s_1441bf4f0_3 *)(&g_14a94ad90)), ((uint64_t)(local_3e1)));
    v68 = *(uint8_t *)local_3e1;
    v69 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v68);
    v70 = v68 ^ 1;
    v71 = (v69 & 0xffffffffffffff00) | v70;
    v72 = (uint8_t)v67 & v70 & v64 & v60;
    if (__builtin_expect(!!(v68 != 0), 0)) {
        return (v69 & 0xffffffffffffff00) | (v70 & v72);
    }
    if (v72 != 0) {
        *(uint64_u *)local_348 = 0x1ffff0001ffff;
        *(v256_u *)&local_348[48] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[78] = 0;
        *(uint32_u *)&local_348[88] = 0xffffffff;
        *(uint64_u *)&local_348[120] = 0;
        *(uint128_t *)&local_348[96] = 0;
        *(uint64_u *)&local_348[110] = 0;
        *(uint8_t *)&local_348[128] = 1;
        *(uint128_t *)&local_2c0[24] = 0;
        *(uint128_u *)local_2c0 = 0;
        *(uint128_t *)&local_348[16] = *(uint128_t *)(((char *)((void *)v5)) + 1600);
        *(uint32_u *)&local_348[32] = (uint32_t)as_u128(atan2f(v_shuffle32x4(v47, v47, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v48));
        *(uint128_t *)local_3d8 = 0;
        if ((uint8_t)sub_1441bf8f0(((struct s_14003aff0_32 *)(local_348)), ((struct s_140003fc0_0 *)(local_3d8))) == 0) {
            v73 = *(ptr_u *)&local_3d8[8];
        } else {
            v74 = *(uint32_u *)&local_3d8[4];
            v73 = *(ptr_u *)&local_3d8[8];
            if (v74 != 0) {
                v75 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
                *(uint64_u *)&local_3e1[1] = 0;
                v76 = 0;
                v77 = 1;
                for (;;) {
                    v78 = (struct s_1441be6e0_36 *)((struct class_146400e18 *)(v75))->sub_140bb9310(*(uint32_u *)(((char *)(v73)) + (v76 << 2)));
                    if (v78 != NULL) {
                        v79 = VCALL(v78, 1)(v78, 0x9b3abb7d);
                        v75 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
                        if ((uint8_t)v79 != 0) {
                            if (__builtin_expect(!!(v78->f0x1c0_8 == 1), 0)) {
                                if (v78->f0x1c1_8 == 0) {
                                    v76 = v76 + 1;
                                    *(uint64_u *)&local_3e1[1] = (v79 & 0xffffffffffffff00) | 1;
                                    if (v76 != v74) {
                                        v77 = v76 < v74;
                                        continue;
                                    }
                                    v80 = 0;
                                    v81 = v74;
                                    goto L_b32;
                                }
                                if ((v77 & 1) == 0) {
                                    v80 = 0;
                                    v81 = v74;
                                    goto L_b32;
                                }
                                v82 = 0;
                                v81 = v74;
                                do {
                                    v83 = (uint64_t)v82 << 2;
                                    v84 = (struct s_1441be6e0_39 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(*(uint32_u *)(*(uint64_u *)&g_14a9453c0 + v83));
                                    if (v84 == NULL) continue;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v84, 1))(v84, 0x9b3abb7d)   == 0) continue;
                                    if (v84->f0x1c0_8 != 1 || v84->f0x1c1_8 == 0) {
                                        v85 = v81 - 1;
                                        if (v85 == v82) {
                                            v81 = v82;
                                            goto L_b39;
                                        }
                                        *(uint32_u *)(((char *)(v73)) + v83) = *(uint32_u *)(((char *)(v73)) + ((uint64_t)v85 << 2));
                                        v81 = v85;
                                    } else {
                                        v82 = v82 + 1;
                                    }
                                } while (v82 < v81);
                                break;
                            }
                        }
                    }
                    v76 = v76 + 1;
                    if (__builtin_expect(!!(v76 != v74), 1)) {
                        v77 = v76 < v74;
                        continue;
                    }
                    if ((*(uint8_t *)&local_3e1[1] & 1) == 0) {
                        v81 = v74;
                        break;
                    }
                    v80 = 0;
                    v81 = v74;
                    goto L_b32;
                }
            L_b39:
                if (v81 == 0) goto L_b29;
                v86 = *(uint64_u *)&g_146df5b88;
                v87 = (uint64_t)(uint32_t)v86 * 0x5cdcfaa7 + (v86 >> 32);
                *(uint64_u *)&g_146df5b88 = v87;
                v88 = (struct s_1441be6e0_38 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(*(uint32_u *)(((char *)(v73)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(v81 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v87 & 0x7fff)) << 2)));
                if (v88 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v88, 1))(v88, 0x9b3abb7d)   != 0) {
                        *(uint16_u *)local_1f8 = 0;
                        *(uint8_t *)&local_1f8[2] = 1;
                        *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1f8[40] = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_1f8[72] = 0;
                        *(v256_u *)&local_1f8[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1f8[112] = 0;
                        *(v256_u *)&local_1f8[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1f8[120] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1f8[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1f8[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1f8[226] = v256(0, 0, 0, 0);
                        ((struct class_146713e68 *)((struct class_146713e68 *)local_298))->ctor(((struct s_1453576a0_0 *)(local_1f8)));
                        v89 = *(uint64_u *)&g_14a94acc0;
                        sub_144ed0120(local_1f8, 0, ((void *)(v89)));
                        *(uint8_t *)&local_298[94] = 1;
                        if ((uint8_t)sub_140fa97a0(((struct s_1400cacd0_33 *)(v88)), ((struct s_140b9e800_0 *)(local_1f8)), v89) != 0) {
                            *(uint16_u *)&local_348[84] = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v88->f0x8_32, 0);
                            *(uint8_t *)&local_348[117] = v88->f0x1c0_8;
                            sub_14120d200(((struct s_140da6a30_33 *)(&g_14a9455d0)), ((struct s_140da6a30_33 *)(local_348)));
                        }
                        *(ptr_u *)local_298 = (void *)&g_146713e68;
                        *(uint32_u *)&local_298[116] = 0;
                        v90 = *(uint64_u *)&local_298[120];
                        if (v90 != 0) {
                            sub_144d9c130(v90);
                        }
                        sub_144d9c130(((uint64_t)(v73)));
                        sub_14141d420(((struct s_140003fc0_0 *)(local_2c0)));
                        *(uint32_u *)&local_348[100] = 0;
                        v91 = *(uint64_u *)&local_348[104];
                        if (v91 == 0) {
                            v71 = (uint64_t)local_298;
                            return (v71 & 0xffffffffffffff00) | 1;
                        }
                        sub_144d9c130(v91);
                        v71 = (uint64_t)local_298;
                        return (v71 & 0xffffffffffffff00) | 1;
                    }
                }
                sub_144d9c130(((uint64_t)(v73)));
                goto L_b50;
                for (;;) {
                L_b32:
                    v92 = (uint64_t)v80 << 2;
                    v93 = (struct s_1441be6e0_37 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(*(uint32_u *)(*(uint64_u *)&g_14a9453c0 + v92));
                    if (v93 == NULL) goto continue_b38;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v93, 1))(v93, 0x9b3abb7d)   == 0) goto continue_b38;
                    if (v93->f0x1c0_8 != 1) {
                        v94 = v81 - 1;
                        if (v94 == v80) {
                            v81 = v80;
                            goto L_b39;
                        }
                        *(uint32_u *)(((char *)(v73)) + v92) = *(uint32_u *)(((char *)(v73)) + ((uint64_t)v94 << 2));
                        v81 = v94;
                    } else {
                        v80 = v80 + 1;
                    }
                continue_b38:
                    if (v80 >= v81) goto L_b39;
                }
            }
        }
    L_b29:
        if (v73 != NULL) {
            sub_144d9c130(((uint64_t)(v73)));
        }
    L_b50:
        sub_14141d420(((struct s_140003fc0_0 *)(local_2c0)));
        v95 = *(uint64_u *)&local_348[104];
        if (v95 == 0) {
            sub_1414bc500();
            return (v69 & 0xffffffffffffff00) | (v70 & v72);
        }
        sub_144d9c130(v95);
        sub_1414bc500();
        return (v69 & 0xffffffffffffff00) | (v70 & v72);
    }
    v96 = f32_fma(*(float_u *)&g_14a94ace0, 0.7853982f, *(float_u *)&g_14a94ace4);
    *(float_u *)&g_14a94ace4 = v96;
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(0x3f490fdb, as_u32(v96), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v96) > 6.2831855f)), 0)) {
        sub_1414bc500();
        return (v69 & 0xffffffffffffff00) | (v70 & v72);
    }
    sub_1441b0c60();
    return (v71 & 0xffffffffffffff00) | 1;
}

int8_t sub_1441bf0d0(void *a1)
{
    uint128_t v1, v5, v6;
    uint32_t v2, v7, v16;
    uint8_t v3, v4;
    uint64_t v8, v18, v19, v20, v21, v23, v28;
    v256_t v9, v10, v11, v12, v13, v14;
    struct s_140f0a560_0 *v15;
    void *v17, *v25;
    uint16_t v22;
    struct s_1441bf0d0_34 *v24, *v26;
    struct s_1441bf0d0_33 *v27;
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    v1 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    sub_144f7ac60(local_8a8);
    v2 = *(uint32_u *)&g_14a94ad10;
    if (v2 == 3) {
        v3 = 1;
        v4 = 1;
        *(uint8_t *)a1 = v3;
        return v4;
    }
    if (v2 == 4) {
        v3 = 0;
        v4 = *(uint16_u *)&g_14a94ad0e == 0;
        *(uint8_t *)a1 = v3;
        return v4;
    }
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)local_8a8, v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1));
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_d98)));
    if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
        memcpy(local_8a8, local_d98, 1264);
    } else {
        v7 = *(uint32_u *)&local_d98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_d98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8a8[32] = v7;
            }
            memcpy(local_880, local_d70, v8);
            *(uint32_u *)&local_8a8[36] = v7;
        }
        v9 = *(v256_u *)&local_d70[1024];
        v10 = *(v256_u *)&local_d70[1101];
        v11 = *(v256_u *)&local_d70[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
        v12 = *(v256_u *)&local_d70[1144];
        *(v256_u *)&local_880[1101] = v10;
        *(v256_u *)&local_880[1088] = v11;
        *(v256_u *)&local_880[1024] = v9;
        v13 = *(v256_u *)&local_d70[1176];
        *(v256_u *)local_408 = v12;
        v14 = *(v256_u *)&local_d70[1192];
        *(v256_u *)&local_408[32] = v13;
        *(v256_u *)&local_408[48] = v14;
    }
    *(ptr_u *)local_8a8 = local_408;
    v15 = (struct s_140f0a560_0 *)sub_144febb80(local_8a8);
    local_da8 = v6;
    *(uint64_u *)local_d98 = 0x3f4000003f400000;
    *(uint64_u *)&local_d98[8] = 0x3f4000003f400000;
    sub_140f0a560(v15, &local_da8, local_d98);
    *(ptr_u *)&local_408[376] = (void *)&g_14a94acf0;
    v16 = *(uint32_u *)&g_14a94ad10;
    if (__builtin_expect(!!(v16 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&g_14a94ad08);
        *(uint16_u *)&g_14a94ad0e = 0;
        *(uint32_u *)&g_14a94ad10 = 0;
        v17 = *(ptr_u *)&g_14a94acf0;
        if (v17 == NULL) goto L_b23;
        memset(v17, 0, (uint32_t)*(uint16_u *)&g_14a94ad0c << 6);
        if (*(uint16_u *)&g_14a94ad0c != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = *(uint64_u *)&g_14a94acf0 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < *(uint16_u *)&g_14a94ad0c);
        }
    }
    v21 = *(uint64_u *)&g_14a94acf0;
    if (__builtin_expect(!!(v21 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v22 = *(uint16_u *)&g_14a94ad0c;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_1441bf0d0_34 *)sub_144f97130(v23);
        if (__builtin_expect(!!(v22 != 0 && v24 != NULL), 1)) {
            v25 = ((char *)((void *)v24)) + v23;
            v26 = v24;
            do {
                *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
            } while (v26 != v25);
        }
        *(ptr_u *)&g_14a94acf0 = v24;
        sub_144ec6670();
        *(uint8_t *)&g_14a94ad14 = 1;
        v21 = *(uint64_u *)&g_14a94acf0;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8a8)), ((void *)(v21)), *(uint16_u *)&g_14a94ad0c, 0);
    v27 = ((struct s_141acd100_32 *)(*(ptr_u *)local_8a8));
    v27->f0x10_64 = (uint64_t)&g_14a94acf0;
    v27->f0x1f_8 = v27->f0x1f_8 | 0x20;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8a8, *(uint64_u *)&g_14a94acc0, 0, 0);
    *(uint64_u *)local_d98 = 0;
    *(ptr_u *)&local_d98[8] = (void *)sub_1441bfde0;
    *(uint64_u *)&local_880[1096] = 0x2000083400;
    sub_1451ae490(((struct s_140095710_0 *)(local_8a8)), local_d98);
    sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), 1);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v28 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    v3 = 1;
    v4 = 1;
    *(uint8_t *)a1 = v3;
    return v4;
}

int8_t sub_1441bf4f0(void *a1, void *a2, uint128_t a3, struct s_1441bf4f0_3 *a4, uint64_t a5)
{
    void *v1, *v24;
    uint32_t v2, v4;
    uint16_t v3, v21;
    uint64_t v5, v17, v18, v19, v20, v22, v27;
    v256_t v6, v7, v8, v9, v10, v11;
    uint128_t v12, v13, v15;
    struct s_1441bf4f0_33 *v14;
    struct s_1441bf4f0_35 *v16, *v23, *v25;
    struct s_1400d0320_1 *v26;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (void *)a5;
    v2 = a4->f0x20_32;
    if (v2 == 3) {
        *(uint8_t *)v1 = 1;
        return 1;
    }
    if (__builtin_expect(!!(v2 == 4), 0)) {
        v3 = a4->f0x1e_16;
        *(uint8_t *)v1 = 0;
        return v3 != 0;
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v4 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8d8[32] = v4;
            }
            memcpy(local_8b0, local_dc0, v5);
            *(uint32_u *)&local_8d8[36] = v4;
        }
        v6 = *(v256_u *)&local_dc0[1056];
        v7 = *(v256_u *)&local_dc0[1088];
        v8 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v7;
        *(v256_u *)&local_8b0[1056] = v6;
        v9 = *(v256_u *)&local_dc0[1144];
        v10 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v8;
        *(v256_u *)local_438 = v9;
        *(v256_u *)&local_438[32] = v10;
        v11 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v11;
    }
    *(ptr_u *)local_8d8 = local_438;
    v13 = *(uint128_t *)a1;
    v12 = *(uint128_t *)a2;
    v14 = (struct s_1441bf4f0_33 *)sub_144febb80(local_8d8);
    v15 = (uint32_t)a3;
    *(uint128_t *)local_de8 = v13;
    local_df8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v12;
    sub_1453159b0(v14, local_de8, &local_df8);
    v14->f0x60_8 = 1;
    *(ptr_u *)&local_438[376] = a4;
    if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
        sub_144e71130(a4->f0x18_32);
        a4->f0x1e_16 = 0;
        a4->f0x20_32 = 0;
        v16 = (struct s_1441bf4f0_35 *)a4->f0x0_64;
        if (v16 == NULL) goto L_b23;
        memset(v16, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = a4->f0x0_64 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < a4->f0x1c_16);
        }
    }
    v20 = a4->f0x0_64;
    if (__builtin_expect(!!(v20 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v21 = a4->f0x1c_16;
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_1441bf4f0_35 *)sub_144f97130(v22);
        if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
            v24 = ((char *)((void *)v23)) + v22;
            v25 = v23;
            do {
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
            } while (v25 != v24);
        }
        a4->f0x0_64 = (uint64_t)v23;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v20 = a4->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v20)), a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a4;
    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
    *(uint64_u *)&local_8b0[1096] = 0x80046002a84;
    *(uint64_u *)&local_8b0[1112] = 0x2080271400;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8d8, v26, 0, 0);
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    sub_1441bfdc0(((struct s_140095710_0 *)(local_8d8)));
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v27 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    *(uint8_t *)v1 = 1;
    return 1;
}

int8_t sub_1441bf8f0(struct s_1441bf9f0_0 *a1, struct s_1441bf8f0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v10;
    void *v2, *v8, *v11;
    uint64_t v3, v4, v7, v12;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9453ac;
    if (v1 == 0) {
        return a2->f0x4_32 != 0;
    }
    v2 = *(ptr_u *)&g_14a9453b0;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if ((uint8_t)sub_1441bf9f0(a1, v5) == 0) goto continue_b9;
        v6 = a2->f0x4_32;
        if (__builtin_expect(!!(v6 != a2->f0x0_32), 1)) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                v11 = (void *)a2->f0x8_64;
                local_48 = (uint64_t)v8;
                memcpy(v8, v11, (uint64_t)v10 << 2);
            }
            v12 = a2->f0x8_64;
            if (v12 != 0) {
                local_48 = (uint64_t)v8;
                sub_144d9c130(v12);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v5;
    continue_b9:
        v4 = v4 + 4;
    } while (v3 != v4);
    return a2->f0x4_32 != 0;
}

int32_t sub_1441bf9f0(struct s_1441bf9f0_0 *a1, uint32_t a2)
{
    struct s_1441bf9f0_32 *v1;
    struct s_1441bf9f0_33 *v2;
    uint64_t v3, v12, v13, v17, v21;
    uint32_t v4, v11, v20;
    uint128_t v5, v15;
    struct s_1441bf9f0_34 *v6;
    struct s_1441bf9f0_35 *v7;
    struct s_1441bf9f0_36 *v8;
    uint16_t v9, v19;
    void *v10;
    struct s_14057c6d0_0 *v14;
    int32_t v16;
    struct s_1441bf9f0_37 *v18;
    uint8_t local_288[60];
    uint8_t local_24c[4];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[258];
    uint8_t local_d8[128];

    if ((uint8_t)sub_1441b4f00(a2) == 0) {
        return 0;
    }
    v1 = (struct s_1441bf9f0_32 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9b3abb7d)   == 0) {
        return 0;
    }
    v2 = ((struct s_1400cb5a0_35 *)(*(ptr_u *)&g_14a94acc0));
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 100) & 8) != 0 || (*(uint8_t *)(v3 + 240) & 8) != 0) goto L_1441bfa97;
    }
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0 && v1->f0x1b8_8 != 1) {
            return 0;
        }
    }
L_1441bfa97:
    sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(local_1f8)));
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(*(uint64_u *)&g_14a94acc0, local_1f8, local_24c, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1,   &v5);
    if (as_f32((uint32_t)v5) > v1->f0x1bc_f32) {
        return 0;
    }
    sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(local_208)));
    if ((uint8_t)sub_140fa97c0(((uint64_t)(local_208))) != 0) {
        return 0;
    }
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    if (v1->f0x1c0_8 == 1) {
        v7 = (struct s_1441bf9f0_35 *)sub_144da6540(v6->f0x9c_32);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_1441bf9f0_36 *)v7->f0x1068_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x740_16;
        if (v9 == 0) {
            return 0;
        }
        v10 = (void *)v8->f0x738_64;
        v11 = v1->f0x8_32;
        v12 = (uint32_t)v9 << 2;
        v13 = 0;
        while (*(uint32_u *)(((char *)(v10)) + v13) != v11) {
            v13 = v13 + 4;
            if (v12 == v13) {
                return 0;
            }
        }
        if (v1->f0x1c1_8 == 1) {
            v14 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
            sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(&local_218)));
            v15 = local_218;
            local_248 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_238 = v15;
            v16 = (uint32_t)sub_14057b070(v14, &local_238, &local_248, ((uint64_t)(local_1e8)), 16, 0, 0);
            if (__builtin_expect(!!(v16 < 1), 1)) {
                return 0;
            }
            v17 = 0;
            do {
                v18 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_288 + (v17 << 3) + 160)));
                if ((uint8_t)sub_1453b7c50(v18) != 0) goto continue_b26;
                v19 = v18->f0x4c_16;
                if (v19 == (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v1->f0x8_32, 0)) {
                    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
                    goto L_b29;
                }
            continue_b26:
                v17 = v17 + 1;
            } while ((uint32_t)v16 != v17);
            return 0;
        }
    }
L_b29:
    *(uint16_u *)local_1e8 = 0;
    *(uint8_t *)&local_1e8[2] = 1;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1e8[72] = 0;
    *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[112] = 0;
    *(v256_u *)&local_1e8[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_d8))->ctor(((struct s_1453576a0_0 *)(local_1e8)));
    sub_144ed0120(local_1e8, 0, v6);
    sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(&local_228)));
    *(uint128_t *)&local_d8[32] = local_228;
    *(uint32_u *)&local_d8[56] = a1->f0x20_32;
    *(uint8_t *)&local_d8[94] = 1;
    v20 = (uint32_t)sub_140fa97a0(((struct s_1400cacd0_33 *)(v1)), ((struct s_140b9e800_0 *)(local_1e8)), __noarg);
    *(ptr_u *)local_d8 = (void *)&g_146713e68;
    *(uint32_u *)&local_d8[116] = 0;
    v21 = *(uint64_u *)&local_d8[120];
    if (v21 == 0) {
        return v20;
    }
    sub_144d9c130(v21);
    return v20;
}

float sub_1441bfd10(struct s_1441bfd10_0 *a1, struct s_1441bfd10_1 *a2)
{
    int32_t v1, v4;
    float v2, v5, v8;
    uint128_t v3, v6, v7, v9;

    v1 = a2->f0xc4_32;
    if (v1 - 6 > 4) {
        v2 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v1, a2->f0xd4_32,   &v3);
        v4 = as_u32(as_f32((uint32_t)v3) * v2);
    } else {
        v4 = a2->f0xd8_32;
    }
    if (!(0.005f > as_f32(v4))) {
        v5 = as_f32(v4) * as_f32(v4);
        v4 = as_u32(v5);
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)a1->f0x0_64);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = *(float_u *)a1->f0x8_64;
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (f32_fma(v8, v8, v5) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            *(uint8_t *)a1->f0x10_64 = 1;
        }
    }
    return as_f32(v4);
}

void sub_1441bfdc0(struct s_1400d0320_0 *a1)
{
    sub_1400d0320(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0)), 245); return;
}

uint64_t sub_1441bfde0(struct s_1441bfde0_0 *a1)
{
    uint64_t rax;
    struct s_140ddcd00_0 *v1;
    uint8_t v2;

    if (a1 != NULL) {
        if ((a1->f0xf9_8 & 0x20) != 0) {
            v2 = (a1->f0x154_8 & 1) == 0;
            v1 = (struct s_140ddcd00_0 *)a1->f0x48_64;
            if (((v1 == NULL) | v2) == 0) {
                return sub_140ddcd00(v1);
            }
            rax = (rax & 0xffffffffffffff00) | v2;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1441bfe10(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1441bfe10_32 *v5;

    v1 = *(uint32_u *)&g_14a94ac94;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a94ac98;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140031a00_38 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL && v5->f0x1_8 != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    return 1;
}

void sub_1441bfe50(void *a1)
{
    sub_140ae0b10(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0); return;
}

void sub_1441bfe60(void *a1)
{
    uint64_t local_18;

    sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a945498)));
    sub_1441bc810(((struct s_140005030_32 *)(&local_18)), a1);
    *(uint64_u *)&g_14a945498 = local_18;
    return;
}

uint64_t sub_1441bfea0(void *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a9454a0)));
    sub_1441bc810(((struct s_140005030_32 *)(&local_18)), a1);
    v1 = local_18;
    *(uint64_u *)&g_14a9454a0 = v1;
    return v1;
}

void sub_1441bfee0(uint64_t a1, struct s_1441bfee0_1 *a2)
{
    uint32_t v1, v3, v5, v31, v33, v44, v52, v58, v60, v71;
    uint64_t v2, v7, v9, v30, v37, v42, v46, v47, v57, v59, v62, v63, v70, v72;
    struct s_1441bfee0_33 *v4;
    void *v6, *v45, *v48, *v49, *v61, *v64, *v65;
    struct s_1441bfee0_34 *v8;
    uint128_t v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v32, v36, v38, v39, v41, v43, v50, v53, v54, v66, v67;
    float v11, v12, v40, v51;
    int8_t v34;
    int16_t v35;
    struct s_140069300_0 *v55;
    struct s_1441bfee0_36 *v56;
    struct s_140069300_0 *v68;
    struct s_1441bfee0_37 *v69;
    uint32_t local_1c8;
    uint8_t local_1c4[12];
    uint8_t local_1b8[32];
    uint64_t local_190;
    uint8_t local_188[80];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x110000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
        return;
    }
    v7 = v5 * v4->f0x8_32;
    v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v9 = sub_144f1fce0(a2->f0x4c_16, 0);
    v10 = sub_1441b0ae0(((struct s_1441b0ae0_0 *)(sub_144f1ba00(v8->f0xc_32, ((void *)(v8->f0x10_64)), (uint16_t)v9))), 0);
    v11 = as_f32((uint32_t)sub_145456fd0(*(uint32_u *)(a1 + 12)));
    v12 = v11 + -1.5707964f;
    v13 = (uint128_t)as_u32(v12 * 0.63661975f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = v16 & u128(0x100000001, 0x100000001);
    v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
    v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
    v28 = v_fadd32x4(v26, v27);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint128_u *)(a1 + 96);
    v30 = a1 + 92;
    v31 = *(uint32_u *)v30;
    v32 = (uint32_t)v10;
    *(uint64_u *)&local_1c4[4] = *(uint64_u *)(a1 + 84);
    v33 = *(uint32_u *)(a1 + 80) | 0xa000000;
    *(uint128_t *)&local_1b8[16] = v29;
    v34 = a2->f0x5d_8;
    local_1c8 = v33;
    if (v34 < 0) {
        sub_1433dd9e0(a2, ((struct s_1401a1ca0_37 *)(local_1b8)));
        v35 = *(uint32_u *)v30;
    } else {
        *(uint128_t *)local_1b8 = *(uint128_t *)a2;
        v35 = v31;
    }
    v36 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 6, 5), v_fsub32x4(v27, v26), 5, 1, -1, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
    if (v35 > -1) {
        v37 = a1;
    } else {
        sub_1433dd9e0(((struct s_140090fb0_0 *)(a1)), ((struct s_1401a1ca0_37 *)(local_c8)));
        v37 = (uint64_t)local_c8;
    }
    v38 = *(uint128_t *)local_1b8;
    v39 = *(uint128_t *)v37;
    v40 = *(float_u *)(((char *)(v6)) + v7);
    v41 = v_fsub32x4(v38, v36);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UNKNOWN_SCENARIO",   &v42);
    v43 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    local_d8 = v_shuffle32x4(v41, v43, 0, 1, 2, 7);
    sub_1433e71f0(((struct s_1400f8e20_33 *)(local_138)), (uint32_t)v42, &local_d8);
    sub_1433e7270(((struct s_1401a3360_32 *)(local_138)), ((uint64_t)(a2)));
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v41, *(uint128_u *)&local_138[48], 0, 1, 2, 7);
    v44 = *(uint32_u *)&local_138[68];
    if (v44 != 0) {
        v45 = *(ptr_u *)&local_138[72];
        v46 = (uint64_t)v44 << 3;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(((char *)(v45)) + v47);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 0))(v48, 0x157a83d2)   != 0) {
                v49 = ((char *)(v48)) + 16;
                *(uint128_t *)v49 = v_fsub32x4(*(uint128_t *)v49, v36);
                *(uint128_t *)&local_138[48] = v_shuffle32x4(0, *(uint128_u *)&local_138[48], 0, 1, 2, 7);
                break;
            }
            v47 = v47 + 8;
        } while (v46 != v47);
    }
    v50 = v_fadd32x4(v38, v36);
    v51 = v40 * v40;
    v52 = v31 | 0x80;
    if (*(uint32_u *)&g_14a94543c != *(uint32_u *)&g_14a945438) {
        v53 = v_fsub32x4(v41, v39);
        v54 = v_fmul32x4(v53, v53);
        if (v51 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
            v55 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
            v56 = (struct s_1441bfee0_36 *)sub_141b25a60(v55, ((struct s_140036d30_16 *)(local_138)), ((struct s_1400016d0_33 *)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1 + 28), *(uint64_u *)(a1 + 32)))), (__clobbered_r9 & 0xffffffffffffff00) | 12, ((uint64_t)(local_1c4)));
            if (v56 != NULL) {
                v57 = *(uint64_u *)&local_1c4[4];
                v56->f0x50_32 = local_1c8;
                v56->f0x54_64 = v57;
                v56->f0x5c_32 = v52;
                *(uint128_u *)(((char *)((void *)v56)) + 96) = *(uint128_t *)&local_1b8[16];
                sub_1441bc810(((struct s_140005030_32 *)(local_188)), v56);
                v58 = *(uint32_u *)&g_14a94543c;
                v59 = *(uint64_u *)local_188;
                *(uint32_u *)&g_14a94543c = v58 + 1;
                *(uint64_u *)(g_14a945440 + ((uint64_t)v58 << 3)) = v59;
            }
        }
    }
    local_e8 = v_shuffle32x4(v50, v43, 0, 1, 2, 7);
    sub_1433e71f0(((struct s_1400f8e20_33 *)(local_188)), (uint32_t)v42, &local_e8);
    sub_1433e7270(((struct s_1401a3360_32 *)(local_188)), ((uint64_t)(a2)));
    *(uint128_t *)&local_188[48] = v_shuffle32x4(v50, *(uint128_u *)&local_188[48], 0, 1, 2, 7);
    v60 = *(uint32_u *)&local_188[68];
    if (v60 != 0) {
        v61 = *(ptr_u *)&local_188[72];
        v62 = (uint64_t)v60 << 3;
        v63 = 0;
        for (;;) {
            v64 = *(ptr_u *)(((char *)(v61)) + v63);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v64, 0))(v64, 0x157a83d2)   != 0) break;
            v63 = v63 + 8;
            if (v62 == v63) goto L_b28;
        }
        v65 = ((char *)(v64)) + 16;
        *(uint128_t *)v65 = v_fadd32x4(v36, *(uint128_u *)v65);
        *(uint128_t *)&local_188[48] = v_shuffle32x4(0, *(uint128_u *)&local_188[48], 0, 1, 2, 7);
    }
L_b28:
    if (*(uint32_u *)&g_14a94543c != *(uint32_u *)&g_14a945438) {
        v66 = v_fsub32x4(v50, v39);
        v67 = v_fmul32x4(v66, v66);
        if (v51 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))) {
            v68 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
            v69 = (struct s_1441bfee0_37 *)sub_141b25a60(v68, ((struct s_140036d30_16 *)(local_188)), ((struct s_1400016d0_33 *)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1 + 28), *(uint64_u *)(a1 + 32)))), (__clobbered_r9 & 0xffffffffffffff00) | 12, ((uint64_t)(local_1c4)));
            if (v69 != NULL) {
                v70 = *(uint64_u *)&local_1c4[4];
                v69->f0x50_32 = local_1c8;
                v69->f0x54_64 = v70;
                v69->f0x5c_32 = v52;
                *(uint128_u *)(((char *)((void *)v69)) + 96) = *(uint128_t *)&local_1b8[16];
                sub_1441bc810(((struct s_140005030_32 *)(&local_190)), v69);
                v71 = *(uint32_u *)&g_14a94543c;
                v72 = local_190;
                *(uint32_u *)&g_14a94543c = v71 + 1;
                *(uint64_u *)(g_14a945440 + ((uint64_t)v71 << 3)) = v72;
            }
        }
    }
    sub_1416a9910(((struct s_1416a9910_0 *)(local_188)));
    sub_1416a9910(((struct s_1416a9910_0 *)(local_138)));
    return;
}
