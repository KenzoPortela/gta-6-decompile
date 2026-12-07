#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_1407f0720.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408737f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/peds/peds_140bab600.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e76e50.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141760c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/control/control_141975080.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_141a5fc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ec40.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88120.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/physics/physics_1420ad100.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f9f0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654b30.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/task/ai_143be2bf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442460e0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14586efe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458874c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e90.h"
#include "americas/src/sub_story/game/frontend/frontend_145887eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887f50.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda600.h"

struct class_1467212b0 *class_1467212b0::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(2, 0);
    this->vt = ((struct class_1467212b0_vtbl *)((void *)&g_1467212b0));
    sub_140a189b0(((struct s_140a189b0_0 *)(((char *)((void *)this)) + 96)));
    sub_140a18990(((struct s_140a18990_0 *)(((char *)((void *)this)) + 144)));
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1d0_16 = 6;
    this->f0x1d2_8 = (this->f0x1d2_8 & 0xfc) | 2;
    this->vt->vf14(this, 0.0);
    return this;
}

uint64_t class_1467212b0::vf14()
{
    struct s_141b8fa80_37 *v1;
    struct s_144ee2e80_0 *v2;
    void *v3;
    struct s_141b8fa80_32 *v4;
    struct s_141b8fa80_33 *v5;
    struct s_141b8fa80_34 *v6;
    struct s_141b8fa80_35 *v7;
    struct s_141b8fa80_36 *v8;

    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1d2_8 = this->f0x1d2_8 & 0xfe;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0xbf800000bf800000;
    v1 = (struct s_141b8fa80_37 *)this->vt->vf1(this, 0.0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144ee2e80_0 *)this->f0x10_64;
    v3 = (void *)this->f0x18_64;
    v4 = (struct s_141b8fa80_32 *)sub_144ee2e80(v2, v3, 0);
    if (v4 != NULL) {
        v4->f0x68_32 = 0;
        v4->f0x5c_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v5 = (struct s_141b8fa80_33 *)sub_144ee2e80(v2, v3, 1);
    if (v5 != NULL) {
        v5->f0x68_32 = 0;
        v5->f0x5c_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v6 = (struct s_141b8fa80_34 *)sub_144ee2e80(v2, v3, 2);
    if (v6 != NULL) {
        v6->f0x68_32 = 0;
        v6->f0x5c_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v7 = (struct s_141b8fa80_35 *)sub_144ee2e80(v2, v3, 3);
    if (v7 != NULL) {
        v7->f0x68_32 = 0;
        v7->f0x5c_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v8 = (struct s_141b8fa80_36 *)sub_144ee2e80(v2, v3, 4);
    if (v8 != NULL) {
        v8->f0x68_32 = 0;
        v8->f0x5c_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v1 = (struct s_141b8fa80_37 *)sub_144ee2e80(v2, v3, 5);
    if (v1 != NULL) {
        v1->f0x68_32 = 0;
        v1->f0x5c_32 = 0;
    }
    return (uint64_t)v1;
}

void sub_141b8fbc0(void)
{
    struct s_141b8fbc0_32 *v1;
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
            ((struct class_1463ecec0 *)((struct class_1463ecec0 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141b8fc70(struct s_141b8fc70_0 *a1)
{
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[312];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_15c = 0xffffffff;
    sub_141b8fd10(((struct s_141b8fd10_0 *)(local_148)), 8, &local_15c);
    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    sub_140f709f0(((struct s_140088f00_0 *)(local_148)), &local_158);
    a1->f0x1118_32 = (uint32_t)sub_141b8fde0(((struct s_141b8fde0_0 *)(local_148)));
    return;
}

struct s_141b8fd10_0 *sub_141b8fd10(struct s_141b8fd10_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint32_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2 = (uint32_t)a2;
    } else {
        v1 = *(uint32_u *)a3;
    }
    a1->f0xc_64 = 0xffffffff;
    a1->f0x14_8 = 0;
    a1->f0x0_32 = 1;
    a1->f0x4_32 = a2;
    a1->f0x8_32 = v1;
    a1->f0x18_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0xc0_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0xff7fffffff7fffff;
    a1->f0x2c_8 = 1;
    a1->f0x20_32 = 0xbf800000;
    sub_140f70960(((struct s_140f70960_0 *)(a1)));
    return a1;
}

int32_t sub_141b8fde0(struct s_141b8fde0_0 *a1)
{
    uint16_t v1, v12;
    uint64_t v2, v3, v14;
    uint32_t v4, v5, v7;
    uint128_t v6;
    void *v8, *v9, *v13, *v15;
    v256_t v10;
    uint8_t v11;
    uint128_t local_148;
    uint8_t local_138[60];
    uint8_t local_f4[172];

    v1 = *(uint16_u *)&g_14ab83df0;
    if (*(uint16_u *)&g_14ab83df2 <= v1) {
        return 0xffffffff;
    }
    v2 = a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = *(uint16_u *)&g_14ab83df0;
    }
    v4 = a1->f0x8_32;
    v5 = a1->f0x10_32;
    memcpy(local_f4, ((char *)((void *)a1)) + 24, 172);
    local_148 = *(uint128_u *)(((char *)((void *)a1)) + 208);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    *(v256_u *)local_138 = *(v256_u *)(((char *)((void *)a1)) + 240);
    *(v256_u *)&local_138[28] = *(v256_u *)(((char *)((void *)a1)) + 268);
    v7 = (uint32_t)sub_14261f9f0();
    v8 = *(ptr_u *)&g_14ab83de8;
    *(uint16_u *)&g_14ab83df0 = v3 + 1;
    v9 = ((char *)(v8)) + (uint64_t)(uint16_t)v3 * 304;
    *(uint64_u *)v9 = v2;
    *(uint32_u *)(((char *)(v9)) + 8) = v4;
    *(uint32_u *)(((char *)(v9)) + 12) = v7;
    *(uint32_u *)(((char *)(v9)) + 16) = v5;
    *(uint8_t *)(((char *)(v9)) + 20) = 0;
    memcpy(((char *)(v9)) + 24, local_f4, 172);
    *(uint128_u *)(((char *)(v9)) + 208) = local_148;
    *(uint128_t *)(((char *)(v9)) + 224) = v6;
    v10 = *(v256_u *)local_138;
    *(v256_u *)(((char *)(v9)) + 268) = *(v256_u *)&local_138[28];
    *(v256_u *)(((char *)(v9)) + 240) = v10;
    v11 = a1->f0x4_32;
    if ((v11 & 1) != 0) {
        *(uint32_u *)&g_14ab83e48 = *(uint32_u *)&g_14a94378c;
    }
    if ((v11 & 4) == 0) {
        *(uint32_u *)(*(uint64_u *)&g_14ab83e08 + ((uint64_t)v7 << 2)) = (uint32_t)*(uint16_u *)&g_14ab83df0 - 1;
        return v7;
    }
    v12 = *(uint16_u *)&g_14ab83e30;
    v13 = *(ptr_u *)&g_14ab83e28;
    if (v12 != *(uint16_u *)&g_14ab83e32) {
        v14 = v12;
        v15 = v13;
    } else {
        v15 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + 64);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v15, v13, (uint32_t)v12 << 2);
        }
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        *(uint16_u *)&g_14ab83e32 = v12 + 16;
        *(ptr_u *)&g_14ab83e28 = v15;
        v14 = *(uint16_u *)&g_14ab83e30;
    }
    *(uint16_u *)&g_14ab83e30 = v14 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 2)) = v7;
    *(uint32_u *)(*(uint64_u *)&g_14ab83e08 + ((uint64_t)v7 << 2)) = (uint32_t)*(uint16_u *)&g_14ab83df0 - 1;
    return v7;
}

void class_146535930::vf101(struct s_140e76e50_1 *a2, uint64_t a3)
{
    struct s_141b90010_32 *v1, *v4, *v7;
    struct s_141b90010_35 *v2;
    uint32_t v3, v6;
    uint8_t v5;
    uint64_t v8;
    struct s_141b90010_34 *v9;
    struct s_14033c4c0_3 *v10;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_140bab6d0(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, a2) != 0), 0)) {
        if ((this->f0x154_8 & 1) != 0) {
            v1 = (struct s_141b90010_32 *)this->f0x48_64;
            if (v1 != NULL) {
                v2 = (struct s_141b90010_35 *)sub_1450bb780(v1->f0x9c_32);
                if (v2 != NULL) {
                    v3 = a2->f0x10_32;
                    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                    sub_141b90140(v2->f0x8_64, a2->f0x8_64, a2->f0x0_64, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), v3, a3);
                }
            }
        }
    } else {
        v4 = (struct s_141b90010_32 *)this->f0x48_64;
        v5 = this->f0x154_8;
        v6 = a2->f0x8_32;
        if ((uint8_t)sub_140bab650(v4, v5, v6) == 0) {
            return;
        }
        v7 = (v5 & 1) == 0 ? NULL : v4;
        v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
            v9 = NULL;
            v10 = NULL;
        } else {
            v9 = ((struct s_141b90010_34 *)(*(ptr_u *)v8));
            if (v9 == NULL) {
                v10 = NULL;
            } else if ((v9->f0x154_8 & 1) == 0) {
                v10 = NULL;
            } else {
                v10 = (struct s_14033c4c0_3 *)v9->f0x48_64;
            }
        }
        sub_14033c4c0(v7, a2->f0x10_32, a2->f0x0_64, v10, ((uint64_t)(v9)));
    }
    return;
}

void sub_141b90140(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2, *v11, *v12, *v21, *v93, *v94;
    uint32_t v3, v7, v14, v16, v17, v19, v22, v24, v30, v40, v48, v52, v56, v63, v65, v70, v77, v81, v85;
    uint128_t v4, v28, v29, v31, v34, v35, v38, v61, v64, v66, v68, v72;
    struct s_141b90140_33 *v5;
    uint8_t v6, v8, v13, v15, v59, v60;
    struct s_141b90140_34 *v9;
    uint64_t v10, v18, v20, v25, v32, v37, v39, v42, v49, v53, v55, v58, v67, v71, v73, v78, v82, v84,
        v87, v89, v91, v92;
    struct s_143bb1880_1 *v23;
    struct s_141b90140_39 *v26;
    struct s_141b90140_38 *v27;
    bool v33, v57, v86;
    struct s_144e43940_1 *v36;
    struct s_141b90140_41 *v41;
    struct class_146659830 *v43;
    struct class_146714550 *v44;
    struct s_141b90140_42 *v45;
    struct s_141b90140_43 *v46;
    struct s_141b90140_44 *v47;
    uint16_t v50, v79;
    struct s_141b90140_46 *v51;
    struct s_141b90140_48 *v54;
    struct s_1401e3b80_0 *v62;
    struct s_144e43940_1 *v69;
    struct s_141b90140_51 *v74;
    struct s_141b90140_52 *v75;
    struct s_141b90140_53 *v76;
    struct s_141b90140_55 *v80;
    struct s_141b90140_57 *v83;
    struct class_146714550 *v88;
    struct class_146659830 *v90;
    uint64_t local_640;
    uint32_t local_634;
    uint64_t local_630;
    uint64_t local_628;
    uint64_t local_620;
    uint64_t local_618;
    uint64_t local_610;
    uint8_t local_608[24];
    uint8_t local_5f0[24];
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[24];
    uint8_t local_518[24];
    uint8_t local_4f8[24];
    uint8_t local_4d8[24];
    uint8_t local_4b8[24];
    uint8_t local_3d8[176];
    uint64_t local_328;
    uint8_t local_270[60];
    uint8_t local_230[60];
    uint8_t local_1f0[224];
    uint8_t local_110[168];

    local_618 = a4;
    local_620 = a3;
    local_630 = a2;
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    local_640 = a7;
    v4 = a6;
    local_628 = a5;
    v5 = (struct s_141b90140_33 *)sub_144eb3780(v3);
    if (v5 == NULL) {
        local_634 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        v6 = 0;
    } else {
        local_634 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        v7 = 0;
        v8 = 0;
        v6 = 0;
        for (;;) {
            if (v7 >= (uint32_t)sub_144db6280(v5->f0x8_64)) break;
            v9 = (struct s_141b90140_34 *)sub_144db6390(((char *)((void *)v5)) + 64, v7);
            if (v9 == NULL) goto continue_b16;
            v10 = ((uint64_t)(sub_144fdf400(v9->f0x9c_32)));
            if (v10 == 0) goto continue_b16;
            v11 = (void *)local_618;
            v12 = (void *)(v10 + 0x5f50);
            local_5c8 = *(uint128_t *)local_628;
            local_5d8 = *(uint128_t *)v11;
            if ((uint8_t)sub_143bafdf0(((struct s_140bdb990_32 *)(v12)), v9, local_630, v4, ((uint64_t)(&local_5d8)), ((uint64_t)(&local_5c8)), local_620, v8 & 1, 0) == 0) {
                sub_143bb1880(((struct s_143bb1880_0 *)(v12)), ((struct s_1400016d0_33 *)(v1)), v9);
                local_634 = 0;
            } else {
                v13 = *(uint8_t *)(((char *)(v1)) + 48);
                if (v13 == 3) {
                    v14 = (int8_t)v5->f0x40_8;
                    v15 = v7 == v14;
                } else if (v13 != 2) {
                    v15 = 0;
                } else if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), *(uint8_t *)(((char *)(v1)) + 250)) == 0) {
                    v15 = 0;
                } else {
                    v16 = (int8_t)v5->f0x40_8;
                    v15 = v7 == v16;
                }
                v17 = v9->f0x9c_32;
                v8 = v8 | v15;
                v18 = sub_144e6ea40(v17);
                if (v18 == 0) {
                    v19 = v17;
                } else {
                    v20 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v18))))), 0xba418968);
                    v6 = 1;
                    if ((uint8_t)v20 != 0) goto continue_b16;
                    v19 = v9->f0x9c_32;
                }
                sub_143be2bf0(v9->f0x31_8, v19, ((struct s_140076200_36 *)(local_640)));
                v6 = 1;
            }
        continue_b16:
            v7 = v7 + 1;
        }
    }
    v21 = ((char *)(v1)) + 48;
    if (__builtin_expect(!!(*(uint8_t *)v21 != 3), 0)) {
        return;
    }
    v22 = *(uint32_u *)v2;
    v23 = (struct s_143bb1880_1 *)sub_144dd7510(v22);
    if (v23 == NULL) {
        if (((uint8_t)local_634 & v6 & 1) != 0) {
            if ((uint8_t)sub_144e72530(v22) != 0) {
                if ((uint8_t)sub_141924ff0(*(uint64_u *)(((char *)(sub_144fab120(v22))) + 8)) != 0) goto L_b30;
            }
        }
        if ((uint8_t)sub_144e52850(v22) == 0) {
            return;
        }
        if (*(uint8_t *)(((char *)(sub_144da6540(v22))) + 1136) != 1) {
            return;
        }
        if ((uint8_t)sub_143bb0850(((struct s_1400016d0_33 *)(v1)), local_630, local_620, 0) == 0) {
            return;
        }
    L_b30:
        if (*(uint8_t *)&g_149e3972c != 1) {
            return;
        }
        v24 = local_630;
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)), 0)) {
            v26 = NULL;
        } else {
            v27 = ((struct s_14066e510_44 *)(*(ptr_u *)v25));
            if (v27 == NULL) {
                v26 = NULL;
            } else if ((v27->f0x154_8 & 1) == 0) {
                v26 = NULL;
            } else {
                v26 = (struct s_141b90140_39 *)v27->f0x48_64;
            }
        }
        sub_141a10c20(local_5f0);
        local_568 = *(uint128_t *)local_628;
        v28 = sub_143bafcc0(*(uint32_u *)v2, ((struct s_1400016d0_33 *)(v1)), &local_568, v26, 0);
        v29 = *(uint128_u *)local_5f0;
        *(uint64_u *)&local_4d8[16] = *(uint64_u *)&local_5f0[16];
        v30 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)local_4d8 = v29;
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1f0))->ctor_2(((struct s_1400016d0_33 *)(v1)), v30, ((struct s_140001830_35 *)(local_4d8)));
        v31 = *(uint128_u *)local_5f0;
        local_578 = 0;
        v32 = *(uint64_u *)&local_5f0[16];
        *(uint64_u *)&local_4f8[16] = v32;
        *(uint128_t *)local_4f8 = v31;
        sub_141f9de60(((struct s_14128f0b0_0 *)(local_4b8)), ((struct s_1400016d0_33 *)(v1)), v28, ((struct s_140001830_35 *)(local_4f8)), 0xffffffff00000000, 0, ((uint64_t)(&local_578)));
        local_588 = 0;
        sub_141f9ed70(((struct s_14128f0b0_0 *)(local_4b8)), v1, ((struct s_14128f0b0_3 *)(local_110)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_588)));
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v33 = v26 == NULL;
        if (v33) {
            v34 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_4b8[16] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_4b8 = v34;
            local_328 = 0xffffffff00000000;
        } else {
            v35 = *(uint128_u *)&g_14ab767a0;
            v36 = (struct s_144e43940_1 *)v26->f0x38_64;
            *(uint64_u *)&local_4b8[16] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_4b8 = v35;
            if (v36 == NULL) {
                local_328 = 0xffffffff00000000;
            } else {
                sub_144e43930(v36, ((struct s_14016a100_0 *)(&local_328)));
            }
        }
        v37 = local_328;
        v38 = *(uint128_t *)local_4b8;
        *(ptr_u *)local_230 = local_230;
        *(uint32_u *)&local_230[8] = 34;
        *(uint32_u *)&local_230[24] = 0x47c35000;
        *(uint8_t *)&local_230[28] = 0;
        *(uint64_u *)&local_230[16] = v37;
        v39 = *(uint64_u *)&local_4b8[16];
        *(uint128_u *)&local_230[32] = v38;
        *(uint64_u *)&local_230[48] = v39;
        *(uint32_u *)&local_230[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_230)));
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_230))) == 0) {
            sub_140557e50(((struct class_146209880 *)(local_1f0)));
            return;
        }
        v40 = *(uint32_u *)v2;
        v41 = (struct s_141b90140_41 *)sub_1450f21c0(v40);
        v42 = sub_14506d5a0(v40);
        if ((uint8_t)v42 != 0) {
            v43 = (struct class_146659830 *)sub_144631af0(2000, 0);
            v44 = (struct class_146714550 *)sub_140871a00();
            if (v44 == NULL) {
                v42 = v43->vt->vf0(v43, 1);
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v44))->ctor();
                v44->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v44->f0x10_32 = 344;
                v44->f0xa0_16 = 0;
                v44->f0xa8_64 = (uint64_t)v43;
                v45 = (struct s_141b90140_42 *)sub_1450f21c0(*(uint32_u *)v2);
                if (v45 == NULL) {
                    ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                } else {
                    v46 = (struct s_141b90140_43 *)v45->f0x28_64;
                    sub_1453f8770(v46, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                    if (local_640 == 0) {
                        ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                    } else if (v46->f0x156_8 != 1) {
                        ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                    } else {
                        v47 = (struct s_141b90140_44 *)local_640;
                        v48 = v46->f0x10_32;
                        v49 = v47->f0x8_64 + ((uint64_t)(uint16_t)v48 << 1);
                        v50 = *(uint16_u *)v49;
                        if (v50 < (uint16_t)v47->f0x14_32) {
                            if (*(uint32_u *)(*(uint64_u *)(local_640 + 24) + ((uint64_t)v50 << 2)) == v48) {
                                ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                                goto L_b58;
                            }
                        }
                        v51 = (struct s_141b90140_46 *)local_640;
                        v52 = v51->f0x10_32;
                        if ((uint16_t)v51->f0x14_32 >= (uint16_t)v52) {
                            ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                        } else {
                            v53 = local_640 + 20;
                            *(uint16_u *)v49 = *(uint32_u *)v53;
                            v54 = (struct s_141b90140_48 *)local_640;
                            v55 = *(uint32_u *)v53;
                            for (;;) {
                                if (__builtin_expect(!!((uint32_t)v55 == v52), 1)) {
                                    ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                                    goto L_b58;
                                }
                                v56 = atomic_cas32((uint64_t)&v54->f0x14_32, (uint32_t)v55, (uint32_t)(v55 + 1));
                                v57 = (uint32_t)v55 == v56;
                                v58 = v57 ? v55 : (uint64_t)v56;
                                if ((uint32_t)v55 != v56) {
                                    v55 = v58;
                                } else {
                                    break;
                                }
                            }
                            *(uint32_u *)(v54->f0x18_64 + ((uint64_t)(uint32_t)v58 << 2)) = v48;
                            ((void (*)(FD_ANYARGS))sub_140871790)(*(uint32_u *)v2, v44,   &v42);
                        }
                    }
                }
            }
        }
    L_b58:
        if (v33) {
            sub_140557e50(((struct class_146209880 *)(local_1f0)));
            return;
        }
        v59 = v26->f0x30_8;
        if (v59 != 1) {
            v60 = v59;
        } else {
            if ((uint8_t)sub_144ead4e0(v41->f0x8_64, ((void *)(v41->f0x28_64))) == 0) {
                sub_140557e50(((struct class_146209880 *)(local_1f0)));
                return;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(*(uint32_u *)v2))), local_4b8);
            if (*(float_u *)&local_4b8[8] > 0.0f) {
                v61 = v_fmul32x4(*(uint128_t *)local_4b8, u128(0x3f8000003f400000, 0x3f8000003f800000));
                v62 = (struct s_1401e3b80_0 *)sub_144e63d10(*(uint32_u *)v2);
                local_598 = v61;
                sub_1401e3b80(v62, &local_598);
            }
            v60 = v26->f0x30_8;
        }
        if (v60 != 3) {
            sub_140557e50(((struct class_146209880 *)(local_1f0)));
            return;
        }
        v63 = v26->f0x9c_32;
        if ((uint8_t)sub_144e72530(v63) == 0) {
            sub_140557e50(((struct class_146209880 *)(local_1f0)));
            return;
        }
        if ((uint8_t)sub_141924ff0(*(uint64_u *)(((char *)(sub_144fab120(v63))) + 8)) == 0 || *(uint8_t *)&g_149e3972d != 1) {
            sub_140557e50(((struct class_146209880 *)(local_1f0)));
            return;
        }
        v64 = *(uint128_u *)local_5f0;
        v65 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_518[16] = *(uint64_u *)&local_5f0[16];
        *(uint128_t *)local_518 = v64;
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_4b8))->ctor_2(((struct s_1400016d0_33 *)(v1)), v65, ((struct s_140001830_35 *)(local_518)));
        v66 = *(uint128_u *)local_5f0;
        local_5a8 = 0;
        v67 = *(uint64_u *)&local_5f0[16];
        *(uint64_u *)&local_538[16] = v67;
        *(uint128_t *)local_538 = v66;
        sub_141f9de60(((struct s_14128f0b0_0 *)(&local_328)), ((struct s_1400016d0_33 *)(v1)), v28, ((struct s_140001830_35 *)(local_538)), 0xffffffff00000000, 0, ((uint64_t)(&local_5a8)));
        local_5b8 = 0;
        sub_141f9ed70(((struct s_14128f0b0_0 *)(&local_328)), v26, ((struct s_14128f0b0_3 *)(local_3d8)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_5b8)));
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v68 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_608[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_608 = v68;
        v69 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        v70 = (uint64_t)(*(uint8_t *)v21 == 3) * 3 + 10;
        if (v69 == NULL) {
            local_610 = 0xffffffff00000000;
        } else {
            sub_144e43930(v69, ((struct s_14016a100_0 *)(&local_610)));
        }
        v71 = local_610;
        v72 = *(uint128_t *)local_608;
        *(ptr_u *)local_270 = local_270;
        *(uint32_u *)&local_270[8] = v70;
        *(uint32_u *)&local_270[24] = 0x47c35000;
        *(uint8_t *)&local_270[28] = 0;
        *(uint64_u *)&local_270[16] = v71;
        v73 = *(uint64_u *)&local_608[16];
        *(uint128_u *)&local_270[32] = v72;
        *(uint64_u *)&local_270[48] = v73;
        *(uint32_u *)&local_270[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_270)));
        if ((uint8_t)sub_140332520(v26, ((struct s_1403315c0_1 *)(local_270))) != 0) {
            if ((uint8_t)sub_14506d5a0(v26->f0x9c_32) != 0) {
                *(uint32_u *)local_608 = 0;
                sub_1418b4060(local_4b8, v26, local_608);
                if (*(uint32_u *)local_608 != 0) {
                    v74 = (struct s_141b90140_51 *)sub_1450f21c0(*(uint32_u *)v2);
                    if (v74 != NULL) {
                        v75 = (struct s_141b90140_52 *)v74->f0x28_64;
                        sub_1453f8770(v75, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                        if (local_640 != 0 && v75->f0x156_8 == 1) {
                            v76 = (struct s_141b90140_53 *)local_640;
                            v77 = v75->f0x10_32;
                            v78 = v76->f0x8_64 + ((uint64_t)(uint16_t)v77 << 1);
                            v79 = *(uint16_u *)v78;
                            if (__builtin_expect(!!(v79 < (uint16_t)v76->f0x14_32), 0)) {
                                if (*(uint32_u *)(*(uint64_u *)(local_640 + 24) + ((uint64_t)v79 << 2)) == v77) goto L_b84;
                            }
                            v80 = (struct s_141b90140_55 *)local_640;
                            v81 = v80->f0x10_32;
                            if ((uint16_t)v80->f0x14_32 < (uint16_t)v81) {
                                v82 = local_640 + 20;
                                *(uint16_u *)v78 = *(uint32_u *)v82;
                                v83 = (struct s_141b90140_57 *)local_640;
                                v84 = *(uint32_u *)v82;
                                for (;;) {
                                    if ((uint32_t)v84 == v81) break;
                                    v85 = atomic_cas32((uint64_t)&v83->f0x14_32, (uint32_t)v84, (uint32_t)(v84 + 1));
                                    v86 = (uint32_t)v84 == v85;
                                    v87 = v86 ? v84 : (uint64_t)v85;
                                    if ((uint32_t)v84 == v85) {
                                        *(uint32_u *)(*(uint64_u *)(local_640 + 24) + ((uint64_t)(uint32_t)v87 << 2)) = v77;
                                        break;
                                    }
                                    v84 = v87;
                                }
                            }
                        }
                    }
                L_b84:
                    v88 = (struct class_146714550 *)sub_140871a00();
                    if (v88 == NULL) {
                        v89 = v26->f0x9c_32;
                        v88 = NULL;
                    } else {
                        v90 = (struct class_146659830 *)sub_144631af0(2000, 0);
                        ((struct class_146209880 *)((struct class_146209880 *)v88))->ctor();
                        v88->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                        v88->f0x10_32 = 344;
                        v88->f0xa0_16 = 0;
                        v89 = v26->f0x9c_32;
                        v88->f0xa8_64 = (uint64_t)v90;
                    }
                    sub_140871790(v89, v88);
                }
            }
        }
        sub_140557e50(((struct class_146209880 *)(local_4b8)));
        sub_140557e50(((struct class_146209880 *)(local_1f0)));
    } else {
        v91 = ((uint64_t)(sub_144fdf400(v22)));
        if (__builtin_expect(!!(v91 != 0), 1)) {
            v92 = local_620;
            v93 = (void *)(v91 + 0x5f50);
            v94 = (void *)local_618;
            local_548 = *(uint128_t *)local_628;
            local_558 = *(uint128_t *)v94;
            if ((uint8_t)sub_143bafdf0(((struct s_140bdb990_32 *)(v93)), ((struct s_1400016d0_33 *)(v1)), local_630, v4, ((uint64_t)(&local_558)), ((uint64_t)(&local_548)), v92, 0, 1) == 0) {
                sub_143bb1880(((struct s_143bb1880_0 *)(v93)), v23, ((struct s_1400016d0_33 *)(v1))); return;
            }
            sub_143be2bf0(*(uint8_t *)(((char *)(v1)) + 49), *(uint32_u *)v2, ((struct s_140076200_36 *)(local_640))); return;
        }
    }
    return;
}

uint64_t class_1465d4580::vf1(void *a2)
{
    struct s_141b90c90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
                ((struct class_1465c7ce0 *)((struct class_1465c7ce0 *)v10))->ctor_2(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1465c7ce0 *class_1465c7ce0::ctor_2(struct class_1465d4580 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c7ce0_vtbl *)((void *)&g_1465c7ce0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x44_16 = 0;
    this->f0x46_8 = 1;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 72)));
    this->f0x60_32 = 0x1ffff;
    return this;
}

uint64_t sub_141b90da0(void)
{
    return sub_143654b30();
}

void sub_141b90db0(void *a1, uint32_t a2)
{
    struct s_141b90db0_32 *v1;
    uint64_t v2, v6;
    struct s_141b90db0_33 *v3;
    uint32_t v4, v7;
    struct s_141b90db0_34 *v5;
    struct s_141b90db0_35 *v8;
    int32_t v9;
    struct s_141b90db0_36 *v10;
    uint32_t local_1c;

    v1 = (struct s_141b90db0_32 *)sub_144fcd1c0(a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint64_u *)a1 = v2;
        return;
    }
    v3 = (struct s_141b90db0_33 *)sub_145168730(a2);
    if (v3 != NULL) {
        sub_1453084a0(((struct s_14012eab0_0 *)(v3->f0x38_64)), ((struct s_1453084a0_1 *)(v3->f0x40_64)), &local_1c);
        v4 = local_1c;
        if ((~v4 & 0x3fffff) != 0) {
            v5 = (struct s_141b90db0_34 *)sub_144e929d0(v4);
            if (v5 != NULL) {
                v6 = v5->f0x60_64;
                *(uint64_u *)a1 = v6;
                return;
            }
        }
        v6 = 0;
        *(uint64_u *)a1 = v6;
        return;
    }
    v7 = v1->f0x10_32;
    if (v7 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v8 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v9 = (uint32_t)sub_1452afef0(v8, 0, v7);
    if (v9 >= 0) {
        v10 = ((struct s_14049fe10_0 *)(*(ptr_u *)(v8->f0x20_64 + ((uint64_t)(uint32_t)v9 << 3))));
        if (v10 != NULL && v10->f0x18_16 == 1) {
            sub_1400bf7d0(((struct s_1400bf7d0_0 *)(v10->f0x10_64)), a1); return;
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}

struct class_1465ba4b0 *class_146647160::vf1()
{
    struct s_141b90e80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465ba4b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
            v10 = ((struct class_1465ba4b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ba4b0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465ba4b0 *class_1465ba4b0::ctor(struct class_146647160 *a2)
{
    struct s_141b90f20_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->ctor_2(a2);
    this->vt = ((struct class_1465ba4b0_vtbl *)((void *)&g_1465ba4b0));
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 848)), &local_58, &local_48, &local_38, 0x3f800000);
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 928)), &local_88, &local_78, &local_68, 0x3f800000);
    this->f0x3f0_64 = 0;
    this->f0x3f8_8 = 128;
    this->f0x3f9_8 = this->f0x3f9_8 & 0xfe;
    v1 = (struct s_141b90f20_32 *)sub_140350420();
    v2 = (void *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = VCALL(v2, 8)(v2);
        v4 = this->f0x3f8_8 & 0x7f;
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x50_8;
        v4 = 0;
    }
    this->f0x3f8_8 = ((uint8_t)v3 << 7) | v4;
    return this;
}

struct class_1465ba4b0 *class_1465ba4b0::ctor_2(struct class_146647160 *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v8;
    int32_t v5;
    struct s_144246da0_1 *v9;

    ((struct class_1465bf140 *)((struct class_1465bf140 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 192;
    this->vt = ((struct class_1465ba4b0_vtbl *)((void *)&g_1465ba4b0));
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_64 = 3;
    ((struct class_1465b6450 *)((struct class_1465b6450 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 432;
    ((struct class_1466413b0 *)((struct class_1466413b0 *)v2))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 480)))->ctor();
    v3 = ((char *)((void *)this)) + 528;
    ((struct class_146641410 *)((struct class_146641410 *)v3))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 560)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 592)))->ctor();
    sub_1407f0720(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 624)));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 656)))->ctor();
    v4 = ((char *)((void *)this)) + 816;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 812) = v256(0, 0, 0, 0);
    this->f0x34c_8 = 1;
    v5 = this->f0x6c_32;
    v6 = ((char *)((void *)this)) + (uint64_t)v5 * 24;
    *(ptr_u *)(((char *)(v6)) + 112) = ((char *)((void *)this)) + 808;
    *(ptr_u *)(((char *)(v6)) + 120) = v1;
    *(uint32_u *)(((char *)(v6)) + 128) = 109;
    v7 = ((char *)((void *)this)) + (uint64_t)(v5 + 1) * 24;
    *(ptr_u *)(((char *)(v7)) + 112) = v4;
    *(ptr_u *)(((char *)(v7)) + 120) = v2;
    *(uint32_u *)(((char *)(v7)) + 128) = 46;
    this->f0x6c_32 = v5 + 3;
    v8 = ((char *)((void *)this)) + (uint64_t)(v5 + 2) * 24;
    *(ptr_u *)(((char *)(v8)) + 112) = v4;
    *(ptr_u *)(((char *)(v8)) + 120) = v3;
    *(uint32_u *)(((char *)(v8)) + 128) = 44;
    this->f0x298_32 = 0x93306054;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    this->f0x300_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0;
    v9 = ((struct s_140073030_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144246da0(((struct s_144246da0_0 *)(this)), v9);
    }
    return this;
}

struct class_1465bf140 *class_1465bf140::ctor(struct class_146647160 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf140_vtbl *)((void *)&g_1465bf140));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

void sub_141b91200(void *a1, struct s_141b91200_1 *a2)
{
    struct s_141b91200_32 *v1;
    struct s_141b91200_1 *v2, *v6, *v9, *v10, *v12;
    uint64_t v3, v8, v11, v13, v14;
    void *v4, *v5;
    struct s_141b91200_33 *v7;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)a1));
    if ((void *)v1 == a2) {
        v1->f0x8_8 = v1->f0x8_8 & 0xfe;
        return;
    }
    v2 = (struct s_141b91200_1 *)a2->f0x18_64;
    v3 = v2->f0x8_64;
    if (((uint8_t)v3 & 1) == 0) {
        v1->f0x8_8 = v1->f0x8_8 & 0xfe;
        return;
    }
    v4 = ((char *)((void *)v2)) + 8;
    v5 = ((char *)((void *)a2)) + 24;
    for (;;) {
        v6 = (struct s_141b91200_1 *)v2->f0x18_64;
        v7 = (struct s_141b91200_33 *)v6->f0x10_64;
        if ((void *)v2 == v7) {
            v7 = (struct s_141b91200_33 *)(v6->f0x8_64 & 0xfffffffffffffffe);
            if (v7 != NULL && (v7->f0x8_8 & 1) != 0) goto L_b6;
            v8 = v3 & 0xfffffffffffffffe;
            if ((uint64_t)a2 == v8) {
                sub_141b91360(a1, v2);
                v9 = (struct s_141b91200_1 *)v2->f0x18_64;
                v8 = v9->f0x8_64 & 0xfffffffffffffffe;
                a2 = v2;
                v10 = v2;
                v2 = v9;
            } else {
                v10 = a2;
            }
            v2->f0x8_64 = v8;
            v11 = *(uint64_u *)(a2->f0x18_64 + 24) + 8;
            *(uint64_u *)v11 = *(uint64_u *)v11 | 1;
            sub_1458874c0(a1, ((struct s_141b91200_1 *)(*(uint64_u *)(a2->f0x18_64 + 24))));
            a2 = v10;
        } else {
            if (v7 != NULL && (v7->f0x8_8 & 1) != 0) goto L_b6;
            if ((uint64_t)a2 != v2->f0x10_64) {
                v12 = v2;
                v2 = a2;
            } else {
                sub_1458874c0(a1, v2);
                v12 = (struct s_141b91200_1 *)v2->f0x18_64;
                v3 = v12->f0x8_64;
                a2 = v2;
            }
            v12->f0x8_64 = v3 & 0xfffffffffffffffe;
            v13 = *(uint64_u *)(v2->f0x18_64 + 24) + 8;
            *(uint64_u *)v13 = *(uint64_u *)v13 | 1;
            sub_141b91360(a1, ((struct s_141b91200_1 *)(*(uint64_u *)(v2->f0x18_64 + 24))));
        }
        goto L_b7;
    L_b6:
        *(uint64_u *)v4 = v3 & 0xfffffffffffffffe;
        v7->f0x8_8 = v7->f0x8_8 & 0xfe;
        v14 = *(uint64_u *)(*(uint64_u *)v5 + 24) + 8;
        *(uint64_u *)v14 = *(uint64_u *)v14 | 1;
        a2 = ((struct s_141b91200_1 *)(*(ptr_u *)(*(uint64_u *)v5 + 24)));
    L_b7:
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)a1));
        if ((void *)a2 == v1) break;
        v2 = (struct s_141b91200_1 *)a2->f0x18_64;
        v3 = v2->f0x8_64;
        if (((uint8_t)v3 & 1) == 0) break;
        v4 = ((char *)((void *)v2)) + 8;
        v5 = ((char *)((void *)a2)) + 24;
    }
    v1->f0x8_8 = v1->f0x8_8 & 0xfe;
    return;
}

void sub_141b91360(void *a1, struct s_141b91360_1 *a2)
{
    uint64_t v1;
    struct s_141b91360_1 *v2, *v3, *v4;

    v1 = a2->f0x8_64;
    v2 = (struct s_141b91360_1 *)(v1 & 0xfffffffffffffffe);
    a2->f0x8_64 = ((uint32_t)v1 & 1) | v2->f0x10_64;
    v3 = (struct s_141b91360_1 *)v2->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x18_64 = (uint64_t)a2;
    }
    v4 = (struct s_141b91360_1 *)a2->f0x18_64;
    v2->f0x18_64 = (uint64_t)v4;
    if (*(uint64_u *)a1 == (uint64_t)a2) {
        *(ptr_u *)a1 = v2;
    } else if (v4->f0x10_64 == (uint64_t)a2) {
        v4->f0x10_64 = (uint64_t)v2;
    } else {
        v4->f0x8_64 = ((uint32_t)v4->f0x8_64 & 1) | (uint64_t)v2;
    }
    v2->f0x10_64 = (uint64_t)a2;
    a2->f0x18_64 = (uint64_t)v2;
    return;
}

int8_t sub_141b913c0(struct s_141b913c0_0 *a1)
{
    uint64_t v1, v4, v8;
    uint128_t v2, v5, v6, v9, v10, v11, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v94;
    uint32_t v3, v12, v13, v14;
    struct s_141b913c0_32 *v7;
    void *v17;
    float v93;

    v1 = VCALL(a1, 141)(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)(v1 + 112);
    v3 = a1->f0x6c0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = v3;
            v9 = v_fsub32x4(v6, *(uint128_u *)&a1->f0x710_32);
            v10 = *(uint128_t *)&a1->f0x700_32;
            v11 = *(uint128_t *)&a1->f0x6f0_32;
        } else {
            v12 = v3 >> 22;
            v13 = *(uint32_u *)(v7->f0x28_64 + (v4 << 2));
            if (((v13 >> 17) & 0x3ff) != v12) {
                v8 = v12;
                v9 = v_fsub32x4(v6, *(uint128_u *)&a1->f0x710_32);
                v10 = *(uint128_t *)&a1->f0x700_32;
                v11 = *(uint128_t *)&a1->f0x6f0_32;
            } else {
                v14 = v7->f0x30_32;
                if ((v13 & v14) != v14) {
                    v8 = v14;
                    v9 = v_fsub32x4(v6, *(uint128_u *)&a1->f0x710_32);
                    v10 = *(uint128_t *)&a1->f0x700_32;
                    v11 = *(uint128_t *)&a1->f0x6f0_32;
                } else {
                    v8 = v7->f0x0_64;
                    if (v8 == 0) {
                        v9 = v_fsub32x4(v6, *(uint128_u *)&a1->f0x710_32);
                        v10 = *(uint128_t *)&a1->f0x700_32;
                        v11 = *(uint128_t *)&a1->f0x6f0_32;
                    } else {
                        v15 = a1->f0x714_32;
                        v16 = a1->f0x718_32;
                        v17 = (void *)(v8 + (uint32_t)v4 * v7->f0x8_32);
                        v18 = *(uint128_t *)(((char *)(v17)) + 112);
                        v19 = *(uint128_t *)(((char *)(v17)) + 64);
                        v20 = *(uint128_t *)(((char *)(v17)) + 80);
                        v2 = *(uint128_t *)(((char *)(v17)) + 96);
                        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v22 = a1->f0x710_32;
                        v23 = a1->f0x6f8_32;
                        v24 = a1->f0x6f0_32;
                        v25 = a1->f0x700_32;
                        v26 = a1->f0x6f4_32;
                        v27 = a1->f0x704_32;
                        v28 = a1->f0x708_32;
                        v9 = v_fadd32x4(v6, v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v18))))));
                        v10 = v_fmuladd32x4(v2, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19)));
                        v11 = v_fmuladd32x4(v2, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19)));
                    }
                }
            }
        }
    } else {
        v8 = v3;
        v9 = v_fsub32x4(v6, *(uint128_u *)&a1->f0x710_32);
        v10 = *(uint128_t *)&a1->f0x700_32;
        v11 = *(uint128_t *)&a1->f0x6f0_32;
    }
    v29 = *(uint128_t *)(v1 + 64);
    v30 = *(uint128_t *)(v1 + 80);
    v31 = *(uint128_t *)(v1 + 96);
    v32 = VCALL(a1, 137)(a1, v2, v8);
    v33 = v_fmul32x4(v9, v9);
    if (as_f32((uint32_t)v32) * as_f32((uint32_t)v32) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
        v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v35 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v36 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v40 = v_fmuladd32x4(v_fneg32x4(v34), v37, v_fmul32x4(v36, v35));
        v41 = v_fmuladd32x4(v_fneg32x4(v39), v35, v_fmul32x4(v38, v37));
        v42 = v_fmuladd32x4(v_fneg32x4(v36), v38, v_fmul32x4(v39, v34));
        v43 = v_shuffle32x4(v41, v40, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v_fmul32x4(v40, v31), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rcpps(v47);
        v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48) & v_fcmp_une32x4(v47, 0);
        v50 = v_fmul32x4(v49, v_shuffle32x4(v43, v44, 0, 4, 1, 5));
        v51 = v_fmul32x4(v49, v_shuffle32x4(v_shuffle32x4(v41, v40, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v52 = (uint32_t)v10;
        v53 = v_fmul32x4(v49, v_shuffle32x4(v43, v44, 2, 6, 3, 7));
        v54 = v_fmuladd32x4(v51, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
        v60 = (uint32_t)v11;
        v61 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v63 = v_fmuladd32x4(v51, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
        v64 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_fmul32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7)));
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rsqrtps(v67);
        v69 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
        v70 = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
        v71 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v72 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v62));
        v73 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v71), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v71));
        v74 = (uint32_t)v72;
        v75 = v_fmuladd32x4(v_fneg32x4(v69), v69, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v76 = rsqrtps(v75);
        v77 = rcpps(v70);
        v78 = (uint32_t)v59;
        v79 = v_fmuladd32x4(v_fmuladd32x4(v77, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77));
        v80 = v_select32x4(v73, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v69, 1, 3), v69, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v79));
        v81 = v_select32x4(v73, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75), v59, 1, 3), v_shuffle64x2(v59, v69, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v79));
        v82 = rcpps(v81);
        v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v80);
        v84 = rcpps(v83);
        v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v86 = v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v83);
        v87 = v_fmul32x4(v86, v86);
        v88 = v_fmul32x4(v87, v87);
        v89 = v_fmuladd32x4(v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v88, v88), v86), v_fmuladd32x4(v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v87, v86), v_fadd32x4(((v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v85, v86)));
        v90 = v73 & v_select32x4(v_fcmp_oeq32x4(v81, 0), v_select32x4(v_fcmp_olt32x4(0, v80), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v81, 0), v_fadd32x4(v89, v_select32x4(v_fcmp_olt32x4(v80, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v89));
        v91 = v_shuffle32x4(v90, v90, 2, 3, 4, 5);
        v92 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = f32_max_x86(as_f32((uint32_t)v92), as_f32((uint32_t)v91));
        v94 = VCALL(a1, 138)(a1, v92, v73, u128(0x8000000080000000, 0x8000000080000000));
        if (as_f32((uint32_t)v94) >= v93) {
            return 1;
        }
    }
    return 0;
}

uint128_t class_1466dcaa0::vf138()
{
    uint128_t v1;
    float v2;

    if (__builtin_expect(!!((uint8_t)sub_1406618e0(this->f0x778_32, 14) != 0), 0)) {
        v1 = 0x40c90fdb;
    } else {
        v2 = this->f0x3e8_f32;
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2 * 0.017453292f), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return v1;
}

uint128_t class_1466dcaa0::vf137()
{
    struct s_141b919f0_32 *v1;
    uint32_t v2;
    struct s_141b919f0_33 *v3;
    float v4, v6, v9;
    uint128_t v5, v7;
    struct s_144fb8950_0 *v8;

    v1 = (struct s_141b919f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0x3e800000;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141b919f0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 0x3e800000;
    }
    v4 = f32_max_x86(1.0f, v3->f0x14a0_f32);
    if (this->f0x758_32 == 6) {
        v5 = 0x3e000000;
    } else {
        v5 = 0x3e800000;
    }
    v6 = f32_max_x86(as_f32((uint32_t)v5), v4 * as_f32((uint32_t)v5));
    v7 = insert128(v5, as_u32(v6), 0, 32);
    if ((uint8_t)sub_140dcf180(v2) != 0) {
        v7 = insert128(0x3f400000, as_u32(f32_max_x86(0.75f, v6)), 0, 32);
    }
    v8 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (v8 != NULL) {
        if ((uint8_t)sub_144eadaa0(v8) != 0) {
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.0f), 0, 32);
        }
    }
    v9 = this->f0x3e4_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), v7);
}

int32_t class_1463febe0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_141b91ac0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_141b91ac0_33 *v11;
    int32_t v19, v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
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
            sub_141b91be0(((struct s_141b91be0_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e300));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x80000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return v18 ? 0xffffffff : (uint64_t)v17;
                    }
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            for (;;) {
                v19 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v20 = v19 + 1;
                if (v20 > 8) break;
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 40;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
                if (v22 == -1) {
                    return v23 ? 0xffffffff : (uint64_t)v22;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_141b91be0_0 *sub_141b91be0(struct s_141b91be0_0 *a1, struct class_1463febe0 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x0_64 = a2->f0x8_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v2 = (void *)a2->f0x18_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    return a1;
}

struct class_146682a40 *class_146682a40::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->vt = ((struct class_146682a40_vtbl *)((void *)&g_146682a40));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xffffffff00000000;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0xffffffff00000000;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0xffffffff00000000;
    this->f0x70_32 = 0;
    this->f0x78_8 = 0;
    return this;
}

void sub_141b91ca0(void *a1, uint32_t a2)
{
    struct s_141b91d10_0 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_8;

    v1 = ((struct s_141b91d10_0 *)(*(ptr_u *)&g_149e24dc8));
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (__builtin_expect(!!(v2 <= (uint64_t)a1 && v2 + 0x1fffff >= (uint64_t)a1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    sub_141b91d10(v1, a1, a2);
    return;
}

void sub_141b91d10(struct s_141b91d10_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v6, v12, v13, v21, v22, v28;
    struct s_141b91d10_32 *v4;
    uint32_t v5, v7, v8, v9, v14, v15, v16, v18, v23, v24;
    uint32_t v10, v19, v25;
    void *v11, *v17, *v20, *v26, *v27;
    uint64_t local_48;

    if (a3 == 0) {
        return;
    }
    if (a1->f0x0_8 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce178;
    local_48 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 <= (uint64_t)a2 && v1 + 0x1fffff >= (uint64_t)a2), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_48 - v2;
        if (__builtin_expect(!!(((v3 > 0xffffff) | ((uint64_t)&local_48 < v2)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a2 = (void *)local_48;
        }
    }
    v4 = ((struct s_140014c20_0 *)(*(ptr_u *)((a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 8) + 24)));
    v5 = v4->f0x8_32;
    v6 = v5 == 0 ? (uint64_t)v5 : (uint64_t)v4 + 40;
    if (__builtin_expect(!!(v5 - 0x8001 < 0xffff8000), 1)) {
        return;
    }
    v7 = a1->f0x4_32;
    if (v7 + v5 > 0x7fff) {
        v8 = v7;
        for (;;) {
            a1->f0x718_32 = a1->f0x718_32 - 1;
            v9 = a1->f0x714_32;
            v10 = v9 == 99 ? 0 : v9 + 1;
            a1->f0x714_32 = v10;
            v11 = ((char *)((void *)a1)) + ((int64_t)v10 << 4);
            v12 = *(uint64_u *)(((char *)(v11)) + 208);
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 1);
                v8 = a1->f0x4_32;
            }
            a1->f0x4_32 = v8 - *(uint32_u *)(((char *)(v11)) + 216);
            v13 = (uint64_t)a1 + ((int64_t)*(int32_u *)(((char *)(v11)) + 220) << 2) + 8;
            *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
            a1->f0x8_32 = a1->f0x8_32 - 1;
            v14 = a1->f0x4_32;
            if (v14 + v5 < 0x8000) {
                v15 = v14;
                break;
            }
            v8 = v14;
        }
    } else {
        v15 = v7;
    }
    v16 = a1->f0x718_32;
    v17 = ((char *)((void *)a1)) + 208;
    if (v16 == 100) {
        a1->f0x718_32 = 99;
        v18 = a1->f0x714_32;
        v19 = v18 != 99 ? v18 + 1 : 0;
        a1->f0x714_32 = v19;
        v20 = ((char *)(v17)) + ((int64_t)v19 << 4);
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 1);
            v15 = a1->f0x4_32;
        }
        a1->f0x4_32 = v15 - *(uint32_u *)(((char *)(v20)) + 8);
        v22 = (uint64_t)a1 + ((int64_t)*(int32_u *)(((char *)(v20)) + 12) << 2) + 8;
        *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
        a1->f0x8_32 = a1->f0x8_32 - 1;
        v23 = a1->f0x718_32;
        v15 = a1->f0x4_32;
    } else {
        v23 = v16;
    }
    v24 = a1->f0x710_32;
    v25 = v24 != 99 ? v24 + 1 : 0;
    a1->f0x710_32 = v25;
    a1->f0x718_32 = v23 + 1;
    v26 = ((char *)(v17)) + ((int64_t)v25 << 4);
    *(uint32_u *)(((char *)(v26)) + 8) = v5;
    v27 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v5, (uint8_t)v25);
    *(ptr_u *)v26 = v27;
    *(uint32_u *)(((char *)(v26)) + 12) = a3;
    a1->f0x4_32 = v15 + v5;
    v28 = (uint64_t)a1 + ((int64_t)a3 << 2) + 8;
    *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    memcpy(v27, ((void *)(v6)), v5);
    return;
}

int8_t sub_141b91f30(struct s_1406b8d70_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1406b8d70(a1))) + 29);
    return v1;
}

void sub_141b91f50(uint64_t a1, struct s_141b91f50_1 *a2, struct s_141b91f50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b91f50_36 *v1;
    struct s_141b91f50_32 *v2;
    void *v3, *v4;
    struct s_141b91f50_33 *v5;
    struct s_141b91fe0_1 *v6;
    uint32_t v7;

    v1 = (struct s_141b91f50_36 *)a6;
    v2 = (struct s_141b91f50_32 *)v1->f0x30_64;
    if (__builtin_expect(!!(((v2 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) == 1), 0)) {
        v3 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v3)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v3)) + 128));
    } else {
        v4 = ((char *)((void *)v2)) + 24;
    }
    v5 = (struct s_141b91f50_33 *)a3->f0x10_64;
    v6 = (struct s_141b91fe0_1 *)v1->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_141b91fe0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v5->f0x28_64 + 152))), v6, v2);
        a2 = (struct s_141b91f50_1 *)__clobbered_rdx;
    }
    v7 = v2->f0x18_32;
    v2->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

void sub_141b91fe0(struct s_141b91fe0_0 *a1, struct s_141b91fe0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v5, *v6;
    struct s_141b91fe0_32 *v2;
    uint8_t v7;
    struct s_141b91fe0_34 *v8;
    uint32_t v9;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        if (a1->f0x3f8_8 != 1) {
            return;
        }
        v1 = *(ptr_u *)a3;
        v2 = (struct s_141b91fe0_32 *)a2->f0x88_64;
        if (__builtin_expect(!!((uint32_t)strcmp(v1, ((void *)("none"))) == 0), 0)) {
            v3 = (void *)v2->f0xe0_64;
            v4 = ((char *)(v3)) + 337;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xf3;
        } else {
            if (__builtin_expect(!!((uint32_t)strcmp(v1, ((void *)("top"))) != 0), 0)) {
                if (__builtin_expect(!!((uint32_t)strcmp(v1, ((void *)("bottom"))) != 0), 0)) {
                    if ((uint32_t)strcmp(v1, ((void *)("center"))) != 0) {
                        sub_140eb5080(v2); return;
                    }
                    v3 = (void *)v2->f0xe0_64;
                    v5 = ((char *)(v3)) + 337;
                    *(uint8_t *)v5 = *(uint8_t *)v5 | 0xc;
                    v6 = ((char *)(v3)) + 339;
                    *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
                    sub_140eb5080(v2); return;
                }
                v3 = (void *)v2->f0xe0_64;
                v7 = (*(uint8_t *)(((char *)(v3)) + 337) & 0xf3) | 8;
            } else {
                v3 = (void *)v2->f0xe0_64;
                v7 = (*(uint8_t *)(((char *)(v3)) + 337) & 0xf3) | 4;
            }
            *(uint8_t *)(((char *)(v3)) + 337) = v7;
        }
        v6 = ((char *)(v3)) + 339;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
        sub_140eb5080(v2); return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    sub_1445daf30(a1, local_20);
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v8, __noarg);
    }
    return;
}

struct s_141b92100_0 *sub_141b92100(struct s_141b92100_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    a1->f0x20_32 = 1;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

void sub_141b92120(void)
{
    uint64_t v1, v2, v3, v4, v5, v14, v16, v18, v21, v23, v25, v28, v30, v32, v34;
    struct s_1415069b0_0 *v6;
    uint8_t v7, v22, v24, v27, v29, v31, v33, v35;
    struct s_1415069b0_0 *v8;
    struct s_141b92120_34 *v9;
    uint32_t v10, v12, v13, v19, v20, v26;
    struct s_141b92120_35 *v11;
    void *v15;
    struct s_141b92120_32 *v17;
    uint16_t local_38;
    uint16_t local_36;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    if (*(uint64_u *)&g_147b977a8 == 0) {
        return;
    }
    v1 = sub_14586f030(0);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    v3 = sub_14586f030(1);
    *(uint8_t *)local_2e = v1;
    *(uint8_t *)&local_2e[1] = v3;
    v4 = sub_14175c750(0);
    v5 = sub_14175c750(1);
    *(uint8_t *)&local_2e[2] = v4;
    *(uint8_t *)&local_2e[3] = v5;
    v6 = ((struct s_140032130_34 *)(*(ptr_u *)&g_149188c60));
    v7 = *(uint8_t *)(*(uint64_u *)&g_147b97630 + 19);
    *(uint8_t *)&local_2e[4] = v7;
    *(uint8_t *)&local_2e[5] = v7;
    sub_1415069b0(v6, ((struct s_140123730_33 *)(&g_147b977e0)), ((uint64_t)(local_2e)), 0, 511);
    v8 = ((struct s_140032130_34 *)(*(ptr_u *)&g_149188c60));
    *(uint16_u *)&local_34[4] = 2570;
    *(uint32_u *)local_34 = 0xa0a0a0a;
    sub_1415069b0(v8, ((struct s_140123730_33 *)(&g_147b977f0)), ((uint64_t)(local_34)), 0, 511);
    v9 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_147b94388));
    *(uint16_u *)local_2e = 7196;
    v10 = v9->f0x13_8;
    v11 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_147b97558));
    *(uint16_u *)&local_2e[2] = (v10 << 8) | v10;
    v12 = v11->f0x13_8;
    *(uint16_u *)&local_2e[4] = (v12 << 8) | v12;
    sub_1415069b0(((struct s_140032130_34 *)(*(uint64_u *)&g_149188c60)), ((struct s_140123730_33 *)(&g_147b97800)), ((uint64_t)(local_2e)), 0, 511);
    v13 = (uint8_t)v4 | ((uint32_t)(uint8_t)v5 << 8);
    v14 = 0;
    v15 = (void *)&g_147b97858;
    do {
        if (v14 == 30) goto continue_b11;
        if (__builtin_expect(!!((uint32_t)(v14 - 14) < 4), 0)) {
            v16 = sub_145887eb0(*(uint8_t *)&g_14693ff88, (uint32_t)v14);
        } else {
            v17 = (struct s_141b92120_32 *)sub_141b923f0((uint32_t)v14);
            if (__builtin_expect(!!((uint64_t)v17 == ((uint64_t)(sub_1452b8c10()))), 0)) {
                v18 = sub_145887e80(0);
                v19 = (uint32_t)(uint8_t)sub_145887e80(v2) << 8;
                v20 = (uint8_t)v18;
            } else {
                if ((uint64_t)v17 == *(uint64_u *)&g_149188c58 || (uint64_t)v17 == *(uint64_u *)&g_147b975f8) {
                    v21 = v13;
                    goto L_b9;
                }
                v22 = v17->f0x13_8;
                v20 = (uint32_t)v22 << 8;
                v19 = v22;
            }
            v21 = v20 | v19;
        L_b9:
            v16 = sub_141b92440(v21, *(uint8_t *)&g_14693ff88, (uint32_t)v14);
        }
        *(uint64_u *)(((char *)(v15)) - 8) = v16;
        *(uint64_u *)v15 = 0;
    continue_b11:
        v14 = v14 + 1;
        v15 = ((char *)(v15)) + 16;
    } while (v14 != 33);
    v23 = sub_141b92440((uint16_t)v13, *(uint8_t *)&g_14693ff88, 26);
    v24 = *(uint8_t *)&g_14693ff88;
    *(uint64_u *)&g_147b97820 = v23;
    v25 = sub_145887f50((uint16_t)v13, v24, 30);
    v26 = *(uint8_t *)&g_14a943990;
    v27 = *(uint8_t *)&g_14693ff88;
    *(uint64_u *)&g_147b97810 = v25;
    v28 = sub_145887f50((uint16_t)(*(uint8_t *)&g_14a9438f4 != 0 ? (v26 << 8) | v26 : 7196), v27, 25);
    v29 = *(uint8_t *)&g_14693ff88;
    *(uint64_u *)&g_147b97818 = v28;
    sub_145887e90(&local_36, 0);
    v30 = sub_141b92440(local_36, v29, 29);
    v31 = *(uint8_t *)&g_14693ff88;
    *(uint64_u *)&g_147b97828 = v30;
    sub_145887e90(&local_38, 0);
    v32 = sub_141b92440(local_38, v31, 27);
    v33 = *(uint8_t *)&g_14693ff88;
    *(uint64_u *)&g_147b97838 = v32;
    sub_145887e90(&local_36, 1);
    v34 = sub_141b92440(local_36, v33, 29);
    v35 = *(uint8_t *)&g_14693ff88;
    *(uint64_u *)&g_147b97830 = v34;
    sub_145887e90(&local_38, 1);
    *(uint64_u *)&g_147b97840 = sub_141b92440(local_38, v35, 27);
    return;
}

void *sub_141b923f0(uint32_t a1)
{
    void *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_149188c58;
    v2 = a1 - 12;
    if (v2 > 20) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0: case 1:
        return *(ptr_u *)&g_14855f4c0;
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 16: case 18: case 19:
        break;
    case 8:
        return *(ptr_u *)&g_147b94388;
    case 10: case 11: case 12:
        v1 = *(ptr_u *)&g_147b95760;
        break;
    case 13: case 14: case 15: case 20:
        return sub_1452b8c10();
    case 17:
        return *(ptr_u *)&g_147b975f8;
    default:
        __unreachable();
    }
    return v1;
}

uint64_t sub_141b92440(uint16_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2, v4, v5, v6;
    uint32_t v3;
    struct s_141506cf0_1 *v7;
    uint8_t local_88[23];
    uint8_t local_68[40];

    v1 = *(uint64_u *)&g_147b95980;
    v2 = ((uint8_t)a1 != (uint8_t)(a1 >> 8)) << 7;
    sub_141b924f0(((struct s_14140f340_0 *)(local_88)));
    v3 = *(uint32_u *)&local_88[16];
    v4 = *(uint8_t *)&local_88[20];
    v5 = *(uint8_t *)&local_88[21] & 0x7f;
    *(uint128_t *)local_68 = *(uint128_t *)local_88;
    *(uint32_u *)&local_68[16] = v3;
    *(uint8_t *)&local_68[20] = v4;
    v6 = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_68[21] = v5;
    v7 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_147b977a8));
    *(uint8_t *)&local_68[22] = v6;
    sub_141506cf0(((struct s_141506cf0_0 *)(local_68)), v7, a2, a3);
    *(uint64_u *)&local_68[8] = v1;
    *(uint16_u *)&local_68[23] = a1;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    *(uint8_t *)&local_68[39] = v2;
    return sub_141506d90(((struct s_141506d90_0 *)(local_68)));
}

void sub_141b924f0(struct s_141b924f0_0 *a1)
{
    uint16_t v1;

    sub_14140f340(a1);
    a1->f0x10_16 = *(uint16_u *)&g_14693ff90;
    v1 = *(uint16_u *)&g_14693ff92;
    a1->f0x14_8 = *(uint8_t *)&g_14693ff8e;
    a1->f0x12_16 = v1;
    return;
}

uint64_t sub_141b92530(struct s_140b21df0_0 *a1, struct s_141b92530_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if (__builtin_expect(!!((uint8_t)sub_140b21e50(2, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0), 0)) {
        sub_140b21df0(a1, 0, 11, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141b92680(a2);
        sub_140b21df0(a1, v1, 11, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbcf58, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

uint128_t class_1467212b0::vf13(struct class_146699e40 *a2)
{
    uint128_t v1;
    struct s_141b92600_33 *v2;
    struct s_141b92600_34 *v3;
    void *v4;

    this->f0x1b0_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    ((void (*)(FD_ANYARGS))sub_141b927e0)(this,   &v1);
    v2 = (struct s_141b92600_33 *)sub_14531ddb0(*(uint32_u *)(this->f0x1b0_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_141b92600_34 *)v2->f0xb0_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x140_64;
            if (v4 != NULL) {
                return sub_1424649b0(this, v4);
            }
        }
    }
    return v1;
}

void *sub_141b92680(struct s_141b92680_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141b92680_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf48));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_1467212b0 *)((struct class_1467212b0 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}

void sub_141b927e0(struct class_1467212b0 *a1)
{
    void *v1, *v11;
    struct s_144ee2e80_0 *v2;
    struct s_141b927e0_32 *v3;
    struct s_141b927e0_33 *v4;
    struct s_141b927e0_34 *v5;
    struct s_141b927e0_35 *v6;
    struct s_141b927e0_36 *v7;
    struct s_141b927e0_37 *v8;
    struct class_1465a20c0 *v9;
    uint8_t v10;
    v256_t v12, v14, v15, v18, v19, v20, v22;
    uint64_t v13, v16, v17;
    uint128_t v21, v23, v24;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_141b927e0_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_8 = 2;
        v3->f0x68_32 = 0;
        v3->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_141b927e0_33 *)sub_144ee2e80(v2, v1, 1);
    if (v4 != NULL) {
        v4->f0x78_8 = 6;
        v4->f0x68_32 = 0;
        v4->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_141b927e0_34 *)sub_144ee2e80(v2, v1, 2);
    if (v5 != NULL) {
        v5->f0x78_8 = 6;
        v5->f0x68_32 = 0;
        v5->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_141b927e0_35 *)sub_144ee2e80(v2, v1, 3);
    if (v6 != NULL) {
        v6->f0x78_8 = 6;
        v6->f0x68_32 = 0;
        v6->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_141b927e0_36 *)sub_144ee2e80(v2, v1, 4);
    if (v7 != NULL) {
        v7->f0x78_8 = 6;
        v7->f0x68_32 = 0;
        v7->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_141b927e0_37 *)sub_144ee2e80(v2, v1, 5);
    if (v8 != NULL) {
        v9 = (struct class_1465a20c0 *)sub_141b929c0(a1->f0x1d0_8);
        a1->f0x1b8_64 = (uint64_t)v9;
        sub_140a62c10(((struct class_1466754f0 *)(v8)), v9);
        v8->f0x68_32 = 0;
        v10 = a1->f0x1d0_8;
        if (v10 != 0) {
            v11 = ((char *)((void *)v8)) + 128;
            v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v13 = (uint32_t)((uint64_t)v10 + 7) & 0xfffffff8;
            v14 = zext256_64((uint64_t)v10 - 1);
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            v17 = (uint64_t)&g_146721290;
            do {
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v12, v12));
                v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v17,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
                v17 = v17 + 32;
                __unknown("unlifted vmaskmovps mem=rw",   v16,   v11,   trunc128_256(v22),   v24,   extract128_256(v22, 128),   v23);
                v16 = v16 + 8;
            } while (v13 != v16);
        }
    }
    return;
}

struct class_1465a20c0 *sub_141b929c0(uint8_t a1)
{
    struct class_1465a20c0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16, v17;
    struct s_1420ad100_0 *v18;
    struct s_14536c310_0 *v19;
    uint32_t v20;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf70)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcf68));
    if (__builtin_expect(!!(((a1 > 6) | (v1 != NULL)) == 0), 0)) {
        v1 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v1 != NULL) {
            ((struct class_1465a20c0 *)(v1))->ctor_3(a1);
        }
        *(ptr_u *)&g_14abbcf68 = v1;
        v2 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), u128(0x3f800000, 0x0));
        v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), 0x3f80000000000000);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v5);
            v11 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))), v_fadd32x4(v8, 0x3f800000), 0, 1, 2, 4);
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        }
        if (a1 != 0) {
            v16 = (uint32_t)a1 << 2;
            v17 = 0;
            do {
                v18 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcf68));
                v19 = (struct s_14536c310_0 *)sub_141a08800(v18, *(uint32_u *)(g_1467248c0 + v17), ((struct s_141a08800_2 *)(((char *)((void *)v18)) + 24)));
                local_68 = v9;
                sub_140b25c10(v19, 2, -0.034906585f, 0.034906585f, 0x3f060a92, 0x3f060a92, ((uint64_t)(&local_68)));
                v17 = v17 + 4;
            } while (v16 != v17);
            v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcf68));
        }
    }
    if (v1 != NULL) {
        v20 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf70)));
    return v1;
}
