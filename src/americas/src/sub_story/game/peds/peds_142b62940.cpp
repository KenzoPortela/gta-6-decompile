#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/renderer/renderer_140643910.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/peds/peds_141221000.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/physics/physics_141289110.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/peds/peds_142b4dae0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/streaming/streaming_143031be0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065620.h"
#include "americas/src/sub_story/game/streaming/streaming_1430656d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065780.h"
#include "americas/src/sub_story/game/physics/physics_143c832c0.h"
#include "americas/src/sub_story/game/physics/physics_143c83320.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_1446952c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/peds/peds_145c0bb00.h"

struct class_146331510 *class_146331510::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146331510_vtbl *)((void *)&g_146331510));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 632)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 680)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 704)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 728)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 752)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 776)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 800)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 824)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 848)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 872)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 896)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 920)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 944)));
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 976);
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = a3;
    this->f0x3e8_64 = a4;
    this->f0x3f0_64 = v1;
    sub_1408490b0(((char *)((void *)this)) + 1016);
    this->f0x400_8 = 0;
    this->f0x402_16 = 0;
    sub_141221000(((struct class_1463708a0 *)(((char *)((void *)this)) + 1048)));
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    sub_141900350(((struct s_141900350_0 *)(((char *)((void *)this)) + 1024)));
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1584) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1600) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1608) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1616) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 1632)))->ctor();
    this->f0x6c0_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x144;
    if ((*(uint8_t *)&g_14a955038 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 16);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 16);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_142b62b70(struct s_142b62b70_0 *a1)
{
    struct s_1407e3090_0 *v1;
    struct s_142b62b70_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_34[12];
    uint8_t local_28[32];

    if (a1 != NULL) {
        if (a1->f0x30_8 == 3) {
            v1 = (struct s_1407e3090_0 *)sub_1453df200(3);
            if (v1 != NULL) {
                v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
                v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                v4 = *(uint32_u *)(v2->f0x28_64 + (v3 << 2));
                *(uint32_u *)&local_34[4] = v3 + ((v4 << 5) & 0xffc00000) + 0x60000;
                *(ptr_u *)local_28 = local_34;
                *(uint32_u *)&local_34[8] = 0;
                *(ptr_u *)&local_28[8] = (void *)sub_142b62c20;
                *(ptr_u *)&local_28[16] = (void *)sub_140ac0700;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1407e3090(v1, a1, 0x86618e11, local_28);
            }
        }
    }
    return;
}

uint64_t sub_142b62c20(struct s_142b62c20_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_142b62c20_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) != 0), 0)) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x86618e11)));
    } else {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0x86618e11)));
    }
    if (v8 != 0) {
        return sub_1441340c0(((struct s_1441340c0_0 *)(v8)));
    }
    return v8;
}

struct class_146331510 *class_146331510::deleting_dtor(uint32_t a2)
{
    struct s_142b62d00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142b65d30(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146331510 *class_146331510::vf4()
{
    struct s_142b62dd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146331510 *v10;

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
            v10 = ((struct class_146331510 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146331510 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x3d0_64)), this->f0x3e0_64, this->f0x3e8_64, this->f0x3f0_64);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146331510::vf12(void *a2)
{
    struct s_142b62e90_32 *v1;
    struct s_14208b540_0 *v2;

    v1 = (struct s_142b62e90_32 *)this->f0x10_64;
    v2 = (struct s_14208b540_0 *)sub_142b64240(v1, ((struct s_14165d6a0_34 *)(this->f0x3f0_64)));
    if (__builtin_expect(!!(((v1 != NULL) & (uint8_t)(uint64_t)v2) == 1 && v1->f0x30_8 == 3), 1)) {
        v2 = (struct s_14208b540_0 *)sub_144e63d10(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            return sub_14208b540(v2, *(uint32_u *)a2, 8.0f, 0.0);
        }
    }
    return (uint64_t)v2;
}

int32_t class_146331510::vf27(int32_t a2, uint32_t a3)
{
    struct s_142b633c0_1 *v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_142b63e40(this);
                    return 0;
                }
                v1 = (struct s_142b633c0_1 *)this->f0x10_64;
                if (a3 == 1) {
                    sub_142b63ca0(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142b633c0(this, v1);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_142b63330(this);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146331510::vf28()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_142b4dae0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_144ecf9b0();
    return 0;
}

int32_t class_146331510::vf29()
{
    uint32_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x3c8_32;
    if ((int16_t)v1 < 0) {
        v2 = v1;
    } else {
        sub_140f0a620(((struct s_140051d40_34 *)(this->f0x10_64)));
        v2 = this->f0x3c8_32;
    }
    this->f0x3c8_32 = v2 & 0xfffffffc;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146331510::vf31()
{
    struct s_142b62ff0_32 *v1;
    struct s_141728a50_0 *v2;

    sub_142b63070(this);
    v1 = (struct s_142b62ff0_32 *)this->f0x10_64;
    if ((this->f0x3c8_8 & 1) != 0) {
        sub_142b630d0(this, ((struct s_1400016d0_33 *)(this->f0x3d0_64)), v1);
    }
    sub_142b63180(this);
    sub_142b63250(this);
    v2 = (struct s_141728a50_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_141728a50(v2);
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void *class_146331510::sub_142b63060()
{
    return ((char *)((void *)this)) + 1632;
}

void sub_142b63070(struct class_146331510 *a1)
{
    void *v1;
    struct s_142b63070_32 *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x6c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    a1->f0x6c0_64 = 0;
    return;
}

void sub_142b630d0(struct s_142b630d0_0 *a1, struct s_141318fa0_0 *a2, struct s_141318fa0_1 *a3)
{
    struct s_142b630d0_32 *v1;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    if ((a1->f0x3c8_32 & 0x40) != 0) {
        return;
    }
    sub_141318fa0(a2, a3, ((void *)(a1->f0x3f0_64)), a1->f0x3e8_64, 0, 0);
    sub_142b63250(a1);
    v1 = (struct s_142b630d0_32 *)a1->f0x3f0_64;
    if (v1 != NULL && (v1->f0x159_8 & 0x40) != 0) {
        sub_141430800(a3, 4, 0, 0);
        sub_141430800(a3, 12, 0, 0);
    }
    a1->f0x3c8_8 = a1->f0x3c8_8 | 0x40;
    return;
}

void sub_142b63180(struct s_142b63180_0 *a1)
{
    struct s_142b63180_32 *v1;
    void *v2, *v3, *v5;
    struct s_1416d5490_0 *v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_142b63180_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (void *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)(v2)) + 16;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
            if ((int8_t)a1->f0x3c8_8 <= -1) {
                sub_1416d5420(v2, 0, 1, 0);
                v4 = (struct s_1416d5490_0 *)sub_144f59270(v2);
                sub_14154c5a0(&local_2c);
                sub_1416d5490(v4, local_2c);
                sub_14154c5a0(&local_28);
                sub_141ba6050(v4, local_28, 1);
                sub_14154c5a0(&local_24);
                sub_1418f00b0(v4, local_24);
                v5 = ((char *)(v2)) + 21;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
                a1->f0x3c8_8 = a1->f0x3c8_8 & 0x7f;
            }
        }
    }
    return;
}

void sub_142b63250(struct s_142b63250_0 *a1)
{
    struct s_142b63250_32 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((a1->f0x3c9_8 & 2) != 0) {
        v1 = (struct s_142b63250_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            local_30 = (uint64_t)v1;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142b632c0;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            a1->f0x3c9_8 = a1->f0x3c9_8 & 0xfd;
        }
    }
    return;
}

struct s_142b632c0_16 *sub_142b632c0(void *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_142b632c0_34 *v4;
    struct s_142b632c0_35 *v6;
    struct s_142b632c0_16 *v7;

    v1 = *(uint64_u *)a1 + 156;
    v2 = ((uint64_t)(((char *)(sub_1450f21c0(*(uint32_u *)v1))) + 16));
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfb;
    v3 = *(uint32_u *)v1;
    v4 = (struct s_142b632c0_34 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_142b632c0_35 *)v4->f0x860_64;
        if (v6 == NULL || v6->f0x10_32 == 0) {
            v5 = v3;
        } else {
            sub_140643910(v4);
            v5 = *(uint32_u *)(*(uint64_u *)a1 + 156);
        }
    }
    v7 = (struct s_142b632c0_16 *)sub_144efd450(v5);
    if (v7 != NULL) {
        v7->f0x150_8 = v7->f0x150_8 & 0xfe;
    }
    return v7;
}

void sub_142b63330(struct class_146331510 *a1)
{
    struct s_141318fa0_1 *v1;
    struct s_142b63330_32 *v2;
    uint64_t v3;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141318fa0_1 *)a1->f0x10_64;
    sub_140dcf0a0(&local_1c, v1, ((struct s_1400016d0_33 *)(a1->f0x3d0_64)));
    a1->f0x3d8_32 = local_1c;
    v2 = (struct s_142b63330_32 *)a1->f0x3f0_64;
    if (v2 != NULL) {
        if (sub_141289110(v2->f0x64_32, v2->f0x68_32) != 0) {
            if ((uint8_t)sub_142b65b60(a1) != 0) {
                v3 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_142b630d0(a1, ((struct s_1400016d0_33 *)(a1->f0x3d0_64)), v1);
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_142b633c0(struct class_146331510 *a1, struct s_142b633c0_1 *a2)
{
    struct s_142b633c0_32 *v1, *v5;
    struct class_1463c0030 *v2;
    uint64_t v3, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41;
    struct s_1430656d0_1 *v4;
    struct s_142b64cc0_1 *v6;
    uint32_t v7;
    uint128_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40;
    uint8_t local_290[8];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x3c8_32 = 0;
    v1 = (struct s_142b633c0_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_145990bd0(v1, a2) != 0) {
        v2 = ((struct class_1463c0030 *)(*(ptr_u *)&g_148efed98));
        v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x58_64)), v2->f0x60_16, *(uint32_u *)(a1->f0x3f0_64 + 308))));
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_145990a80(((struct s_145990a80_0 *)(((char *)((void *)a1)) + 1024)), ((void *)(v3)), 1, 0);
        }
    }
    v4 = (struct s_1430656d0_1 *)a1->f0x3d0_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_1430656d0(local_288, v4) != 0 && *(uint8_t *)local_288 == 1) {
            a1->f0x3c9_8 = a1->f0x3c9_8 | 4;
        }
        if ((uint8_t)sub_143065780(local_290, v4) != 0) {
            if (*(uint8_t *)local_290 == 1) {
                a1->f0x3ca_8 = a1->f0x3ca_8 | 1;
            }
        }
    }
    v5 = (struct s_142b633c0_32 *)a1->f0x3f0_64;
    v6 = (struct s_142b64cc0_1 *)sub_141289110(v5->f0x64_32, v5->f0x68_32);
    if (__builtin_expect(!!((uint8_t)sub_142b64cc0(a1, v6) != 0), 1)) {
        VCALL(a2, 40)(a2, 0, 1, 0);
        v7 = a1->f0x3c8_32;
        a1->f0x3c8_32 = v7 | 0x100;
        if ((v7 >> 10) & 1) {
            sub_142b64f70(a1);
        }
    }
    if (v6 != NULL) {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x6b0_64)), 0x1a861963, v6);
        *(ptr_u *)local_290 = (void *)sub_142b65650;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        v8 = *(uint128_u *)local_288;
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v9 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_68[24] = v9;
        *(uint128_u *)local_68 = v8;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0x6ea3d9d8, local_68, 1);
        *(ptr_u *)local_290 = (void *)sub_142b65680;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v10 = *(uint128_u *)local_288;
        v11 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_88[24] = v11;
        *(uint128_u *)local_88 = v10;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)), 0xffc528e4, local_88, 1);
        *(ptr_u *)local_290 = (void *)sub_142b656b0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v12 = *(uint128_u *)local_288;
        v13 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_a8[24] = v13;
        *(uint128_u *)local_a8 = v12;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)), 0x5c5b897f, local_a8, 1);
        *(ptr_u *)local_290 = (void *)sub_142b656e0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v14 = *(uint128_u *)local_288;
        v15 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_c8[24] = v15;
        *(uint128_u *)local_c8 = v14;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)), 0xf54ab002, local_c8, 1);
        *(ptr_u *)local_290 = (void *)sub_142b65710;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v16 = *(uint128_u *)local_288;
        v17 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_e8[24] = v17;
        *(uint128_u *)local_e8 = v16;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)), 0x965c1051, local_e8, 1);
        *(ptr_u *)local_290 = (void *)sub_140004380;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v18 = *(uint128_u *)local_288;
        v19 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_108[24] = v19;
        *(uint128_u *)local_108 = v18;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)), 0x65ea7305, local_108, 1);
        *(ptr_u *)local_290 = (void *)sub_140004380;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v20 = *(uint128_u *)local_288;
        v21 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_128[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_128[24] = v21;
        *(uint128_u *)local_128 = v20;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)), 0xbc0eb4bb, local_128, 1);
        *(ptr_u *)local_290 = (void *)sub_142b65740;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v22 = *(uint128_u *)local_288;
        v23 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_148[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_148[24] = v23;
        *(uint128_u *)local_148 = v22;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)), 0x8f8775d7, local_148, 1);
        *(ptr_u *)local_290 = (void *)sub_142b65750;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v24 = *(uint128_u *)local_288;
        v25 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_168[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_168[24] = v25;
        *(uint128_u *)local_168 = v24;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)), 0x21bcd81b, local_168, 1);
        *(ptr_u *)local_290 = (void *)sub_142b65760;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v26 = *(uint128_u *)local_288;
        v27 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_188[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_188[24] = v27;
        *(uint128_u *)local_188 = v26;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 824)), 0xffc528e4, local_188, 1, 0);
        *(ptr_u *)local_290 = (void *)sub_142b65790;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v28 = *(uint128_u *)local_288;
        v29 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_1a8[24] = v29;
        *(uint128_u *)local_1a8 = v28;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 848)), 0x676684c9, local_1a8, 1, 0);
        *(ptr_u *)local_290 = (void *)sub_142b657c0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v30 = *(uint128_u *)local_288;
        v31 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_1c8[24] = v31;
        *(uint128_u *)local_1c8 = v30;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 872)), 0xba5d6b1c, local_1c8, 1, 0);
        *(ptr_u *)local_290 = (void *)sub_142b65800;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v32 = *(uint128_u *)local_288;
        v33 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_1e8[24] = v33;
        *(uint128_u *)local_1e8 = v32;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 896)), 0x39958261, local_1e8, 1, 0);
        *(ptr_u *)local_290 = (void *)sub_142b65830;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
        *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
        v34 = *(uint128_u *)local_288;
        v35 = *(uint64_u *)&local_288[24];
        *(uint64_u *)&local_208[16] = *(uint64_u *)&local_288[16];
        *(uint64_u *)&local_208[24] = v35;
        *(uint128_u *)local_208 = v34;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 920)), 0x47d3ac99, local_208, 1, 0);
        if ((a1->f0x3c9_8 & 1) != 0) {
            *(ptr_u *)local_290 = (void *)sub_142b65840;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
            *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
            v36 = *(uint128_u *)local_288;
            v37 = *(uint64_u *)&local_288[24];
            *(uint64_u *)&local_228[16] = *(uint64_u *)&local_288[16];
            *(uint64_u *)&local_228[24] = v37;
            *(uint128_u *)local_228 = v36;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)), 0x68147444, local_228, 1);
            *(ptr_u *)local_290 = (void *)sub_142b65870;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
            *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
            v38 = *(uint128_u *)local_288;
            v39 = *(uint64_u *)&local_288[24];
            *(uint64_u *)&local_248[16] = *(uint64_u *)&local_288[16];
            *(uint64_u *)&local_248[24] = v39;
            *(uint128_u *)local_248 = v38;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), 0x743dbf5f, local_248, 1);
            *(ptr_u *)local_290 = (void *)sub_142b658a0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_288)), a1, 0, local_290, 8);
            *(ptr_u *)&local_288[24] = (void *)sub_1403b4dc0;
            v40 = *(uint128_u *)local_288;
            v41 = *(uint64_u *)&local_288[24];
            *(uint64_u *)&local_268[16] = *(uint64_u *)&local_288[16];
            *(uint64_u *)&local_268[24] = v41;
            *(uint128_u *)local_268 = v40;
            sub_140a53050(((struct s_14020d810_34 *)(a1->f0x6b0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 944)), 0xfa317e7, local_268, 1, 0);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_142b63ca0(struct class_146331510 *a1, struct s_142b63ca0_1 *a2)
{
    struct s_141318fa0_0 *v1;
    uint16_t v2;
    void *v3;
    struct s_142b63ca0_32 *v4;
    uint128_t v5;
    struct s_142b63ca0_33 *v6;
    struct s_1404e1a70_0 *v7;
    struct s_142b63ca0_34 *v8;
    uint8_t v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141318fa0_0 *)a1->f0x3d0_64;
    sub_142b63f30(a1);
    if ((a1->f0x3c8_8 & 0x4a) == 0) {
        v2 = a1->f0x402_16;
        if (((uint8_t)v2 & 1) != 0) {
            v3 = ((char *)((void *)a1)) + 1024;
            a1->f0x402_16 = v2 | 0x20;
            sub_141e1ff30(((struct s_141900350_0 *)(v3)), v1, a2, 0, *(uint32_u *)&g_148efebb0);
            if ((a1->f0x402_16 & 0xa) == 8) {
                sub_141900350(((struct s_141900350_0 *)(v3)));
                a1->f0x3c8_8 = a1->f0x3c8_8 | 8;
            }
        }
    }
    if (a2->f0x30_8 == 3) {
        v4 = (struct s_142b63ca0_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (v4 != NULL) {
            if ((int8_t)a1->f0x3c8_8 < 0) {
                v5 = v4->f0x10_64;
                v4->f0x10_64 = v_shuffle32x4(v5 | 4, v5 & u128(0xfffffff7fffffff7, 0xfffffff7fffffff7), 0, 5, 2, 3);
                sub_142b63f90(((struct s_142b63f90_0 *)(a1->f0x18_64)), a1->f0x3c8_32, v1, a2);
            } else {
                v4->f0x10_8 = v4->f0x10_8 & 0xfb;
            }
        }
        v6 = (struct s_142b63ca0_33 *)sub_144fa1860(a2->f0x9c_32);
        if (v6 != NULL) {
            v6->f0xe6a_8 = v6->f0xe6a_8 | 0x80;
        }
        v7 = (struct s_1404e1a70_0 *)a1->f0x10_64;
        if ((uint8_t)sub_142b64240(((struct s_140051d40_34 *)(v7)), ((struct s_14165d6a0_34 *)(a1->f0x3f0_64))) != 0) {
            v8 = (struct s_142b63ca0_34 *)sub_144e63d10(a2->f0x9c_32);
            if (v8 != NULL) {
                sub_1404e1a70(v7, a1->f0xd0_32, 1);
                v8->f0x228_8 = v8->f0x228_8 | 1;
            }
        }
    }
    v9 = a1->f0x3c8_32;
    if ((v9 & 0x10) != 0) {
        sub_142b64260(a1, v1, a2);
    } else if ((v9 & 0x20) != 0) {
        sub_142b644a0(a1);
    }
    if ((a1->f0x3c8_32 & 0x48) == 8) {
        sub_142b630d0(a1, v1, a2);
    }
    sub_144ecf9b0(); return;
}

void sub_142b63e40(struct class_146331510 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 824)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 848)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 872)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 896)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 920)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 944)));
    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    sub_144ecf9b0(); return;
}

void sub_142b63f30(struct class_146331510 *a1)
{
    struct s_142b63f30_32 *v1;
    struct s_143065620_1 *v2;
    uint32_t local_14;

    v1 = (struct s_142b63f30_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x158_8 & 0x10) == 0) {
        return;
    }
    v2 = (struct s_143065620_1 *)a1->f0x3d0_64;
    if (v2 != NULL) {
        local_14 = 0;
        if ((uint8_t)sub_143065620(&local_14, v2) != 0) {
            if (v1->f0x4c_32 != local_14) {
                sub_142b64a40(a1, 1);
            }
        }
    }
    return;
}

void sub_142b63f90(struct s_142b63f90_0 *a1, uint32_t a2, void *a3, struct s_142b63f90_3 *a4)
{
    struct s_1430460c0_0 *v1;
    uint64_t v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11, v15, v17;
    uint128_t v4;
    struct s_142b63f90_34 *v5;
    bool v10;
    void *v13, *v14;
    struct s_142b63f90_35 *v16;
    struct s_142d8d1d0_0 *v18;
    uint32_t local_17c;
    uint8_t local_178[60];
    uint8_t local_138[260];

    if ((~a2 & 0x180) != 0) {
        return;
    }
    if (__builtin_expect(!!(((a4 == NULL) | !((a2 >> 14) & 1)) != 0), 0)) {
        return;
    }
    if (((a1 == NULL) | (a4->f0x30_8 != 3)) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x7ff) != 322) {
        return;
    }
    v1 = (struct s_1430460c0_0 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450f21c0(a4->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = (uint32_t)sub_1430460c0(v1);
    if (v3 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v4 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_178[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_178[32] = v4;
    *(ptr_u *)local_178 = local_178;
    *(uint32_u *)&local_178[8] = 34;
    *(uint32_u *)&local_178[24] = 0;
    *(uint8_t *)&local_178[28] = 0;
    *(uint64_u *)&local_178[16] = 0xffffffff00000000;
    *(uint32_u *)&local_178[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_178)));
    if (v3 != 1) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v14))->ctor(0x880102, 0);
            ((struct class_146216120 *)((struct class_146216120 *)local_138))->ctor(2, ((struct s_1400016d0_33 *)(v14)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 473, ((uint64_t)(local_178)), 0, 0, 0);
            if (a3 == NULL) {
                v15 = 0x1ffff;
            } else {
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v17 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            }
            *(uint32_u *)&local_138[256] = v15;
            v18 = (struct s_142d8d1d0_0 *)sub_144f59270(((void *)(v2)));
            sub_14154c5a0(&local_17c);
            sub_142d8d1d0(v18, local_17c, local_138);
            sub_14154c5a0(&local_17c);
            sub_142d8e710(v18, local_17c);
            ((struct class_146216120 *)((struct class_146216120 *)local_138))->dtor(__noarg);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int8_t sub_142b64240(struct s_142b64240_0 *a1, struct s_142b64240_1 *a2)
{
    if (a1 != NULL && a1->f0x30_8 == 3 && a2 != NULL) {
        if ((a2->f0x158_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142b64260(struct class_146331510 *a1, void *a2, struct s_142b64260_2 *a3)
{
    uint32_t v1, v5, v6, v11, v12, v13, v14, v16, v20, v21, v22, v23, v24, v25;
    struct s_142b64260_32 *v2;
    struct s_142b64260_33 *v3, *v4;
    struct s_142b64260_34 *v7;
    uint64_t v8, v9, v17, v18, v26;
    void *v10, *v19;
    struct s_142b64260_35 *v15;
    uint8_t local_6c[17];
    uint8_t local_58[32];

    v1 = a1->f0x3c8_32;
    if ((v1 >> 12) & 1) {
        return;
    }
    v2 = (struct s_142b64260_32 *)a1->f0x3e0_64;
    if (__builtin_expect(!!(((a3 == NULL) | (v2 == NULL)) != 0 || a3->f0x30_8 != 3), 0)) {
        return;
    }
    v3 = (struct s_142b64260_33 *)a1->f0x18_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else if ((v3->f0xd0_32 & 0x7ff) != 322) {
        v4 = NULL;
    } else {
        v4 = (struct s_142b64260_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(v3->f0x238_64)));
    }
    v5 = v2->f0xc4_32;
    v6 = v5 & 0x800000;
    if (((v2->f0x10_32 != 1) & (v6 == 0)) == 0) {
        if ((uint8_t)sub_14506d5a0(a3->f0x9c_32) != 0) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v7->f0x0_64;
            v9 = v7->f0x8_32;
            v10 = (void *)v7->f0x28_64;
            v11 = (uint32_t)(((uint64_t)a3 - v8) / v9) & 0x1ffff;
            v12 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v11 << 2)) & 0xfffe0000;
            if (a2 == NULL) {
                v13 = 0x1ffff;
            } else {
                v14 = (uint32_t)(((uint64_t)a2 - v8) / v9) & 0x1ffff;
                v13 = (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            }
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v16 = v12 | v11;
            v17 = v15->f0x0_64;
            if (v4 == NULL) {
                v19 = (void *)v15->f0x28_64;
                v18 = v15->f0x8_32;
                v20 = 0x1ffff;
            } else {
                v18 = v15->f0x8_32;
                v19 = (void *)v15->f0x28_64;
                v21 = (uint32_t)(((uint64_t)v4 - v17) / v18) & 0x1ffff;
                v20 = (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            }
            v22 = (uint32_t)(((uint64_t)a1 - v17) / v18) & 0x1ffff;
            v23 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v22 << 2)) & 0xfffe0000;
            *(uint32_u *)&local_6c[4] = v13;
            *(uint32_u *)local_6c = v16;
            *(ptr_u *)local_58 = local_6c;
            *(ptr_u *)&local_58[8] = (void *)sub_142b64560;
            *(uint32_u *)&local_6c[8] = v20;
            *(ptr_u *)&local_58[16] = (void *)sub_142b64a10;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            *(uint32_u *)&local_6c[12] = v23 | v22;
            *(uint8_t *)&local_6c[16] = (uint8_t)(v6 >> 23);
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
            v24 = a1->f0x3c8_32;
            v25 = 0x3000;
            a1->f0x3c8_32 = v24 | v25;
            return;
        }
    }
    if ((v5 >> 16) & 1) {
        if (v4 == NULL) {
            v24 = v1;
            v25 = 4096;
        } else {
            v26 = v4->f0x7f0_64;
            if ((v26 >> 50) & 1) {
                v24 = v1;
                v25 = 4096;
            } else {
                v4->f0x7f0_64 = v26 | 0x4000000000000;
                v24 = v1;
                v25 = 4096;
            }
        }
        a1->f0x3c8_32 = v24 | v25;
    }
    return;
}

void sub_142b644a0(struct class_146331510 *a1)
{
    struct s_142b644a0_32 *v1;
    struct s_142b644a0_33 *v2;
    struct s_142b644a0_34 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_142b644a0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 322) {
        return;
    }
    v2 = (struct s_142b644a0_33 *)a1->f0x10_64;
    v3 = (struct s_142b644a0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    if ((a1->f0x3c8_8 & 0x10) != 0) {
        return;
    }
    v4 = v3->f0x7f0_64;
    if (((uint32_t)v4 & 0x10020000) != 0) {
        return;
    }
    if (v2->f0x30_8 == 3) {
        v5 = *(uint8_t *)(sub_144e59150(v2->f0x9c_32) + 43);
        if (((((v5 & 2) == 0) | v5) & 1) == 0) {
            if ((uint8_t)sub_141768bc0(v2) == 0) {
                return;
            }
            v4 = v3->f0x7f0_64;
        }
    }
    if (!((v4 >> 28) & 1)) {
        v3->f0x7f0_64 = v4 | 0x10000000;
    }
    return;
}

void sub_142b64560(struct s_142b64560_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v13, v15, v16, v18, v19, v22, v23, v25, v40, v49, v50,
        v51, v53, v55;
    struct s_142b64560_33 *v2;
    void *v4, *v7, *v26, *v42, *v43, *v45, *v59;
    struct s_142b64560_34 *v10;
    struct s_142b64560_35 *v14;
    struct s_142b64560_36 *v17;
    uint64_t v20, v24, v30, v32, v33, v35, v36, v37, v38, v41, v46, v52, v54, v56, v58;
    struct s_142b64560_37 *v21;
    uint128_t v27, v28, v31;
    struct s_144e43940_1 *v29;
    struct s_142b64560_39 *v34;
    bool v39, v44, v57;
    struct s_142b64560_40 *v47;
    struct s_142b64560_41 *v48;
    uint8_t local_a0[32];
    uint8_t local_80[60];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v5 = v2->f0x30_32;
    v4 = (void *)v2->f0x28_64;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v9 = a1->f0x4_32;
    v8 = v2->f0x8_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2));
        if ((~v12 & v5) != 0) {
            v10 = NULL;
        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = ((struct s_14018d460_32 *)(((char *)(v7)) + v11 * v8));
        }
    }
    v13 = a1->f0x8_32;
    if (__builtin_expect(!!(v13 != 0x1ffff), 1)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((v13 ^ v16) > 0x1ffff) {
            v17 = NULL;
        } else {
            v18 = v14->f0x30_32;
            if ((v16 & v18) != v18) {
                v17 = NULL;
            } else {
                v17 = (struct s_142b64560_36 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
            }
        }
    } else {
        v17 = NULL;
    }
    v19 = a1->f0xc_32;
    v20 = v8 * v3;
    if (v19 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v22 = v19 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((v19 ^ v23) > 0x1ffff) {
            v24 = 0;
        } else {
            v25 = v21->f0x30_32;
            if ((v23 & v25) != v25) {
                v24 = 0;
            } else {
                v24 = v22 * v21->f0x8_32 + v21->f0x0_64;
            }
        }
    } else {
        v24 = 0;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v26 = ((char *)(v7)) + v20;
    if (v10 == NULL) {
        v27 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_a0[8] = v27;
        *(uint64_u *)local_a0 = 0xffffffff00000000;
    } else {
        v28 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
        v29 = (struct s_144e43940_1 *)v10->f0x38_64;
        *(uint128_t *)&local_a0[8] = v28;
        if (v29 == NULL) {
            *(uint64_u *)local_a0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v29, ((struct s_14016a100_0 *)(local_a0)));
        }
    }
    v30 = *(uint64_u *)local_a0;
    v31 = *(uint128_t *)&local_a0[8];
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 8;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = v30;
    v32 = *(uint64_u *)&local_a0[24];
    *(uint128_u *)&local_80[32] = v31;
    *(uint64_u *)&local_80[48] = v32;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    *(uint8_t *)&local_80[56] = *(uint8_t *)&local_80[56] | 0x12;
    sub_140332520(((struct class_1462e6510 *)(v26)), ((struct s_1403315c0_1 *)(local_80)));
    if (a1->f0x10_8 != 1) {
        v33 = 0x80102;
    } else if (v17 == NULL) {
        v33 = 128;
    } else {
        v33 = (uint64_t)((uint32_t)(uint8_t)sub_1430382f0(v17) << 8) | 0x80;
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (__builtin_expect(!!(v35 == v38), 0)) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v43);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v43))->ctor(v33, 0);
            v44 = v24 == 0;
            if (!v44 && (*(uint8_t *)(v24 + 970) & 1) != 0) {
                sub_1446952d0(((struct class_14665cbc0 *)(v43)), *(uint32_u *)&g_149090004);
            }
            v45 = ((char *)(v43)) + 304;
            v46 = *(uint64_u *)v45;
            if (!((v46 >> 12) & 1)) {
                *(uint64_u *)v45 = v46 | 0x1000;
            }
            v47 = (struct s_142b64560_40 *)sub_140871a00();
            if (v47 == NULL) {
                sub_141aed920(((struct s_141120aa0_48 *)(v43)));
                v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v49 = ((uint64_t)v43 - v48->f0x0_64) / v48->f0x8_32;
                v50 = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
                v51 = v50 < 0xfffe0000 ? v50 + 0x20000 : (v49 & 0x1ffff) | 0x20000;
                v52 = v48->f0x20_64;
                v53 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
                v54 = v51 & 0x1ffff;
                v55 = v51 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v48->f0x28_64 + (v54 << 2)) = ((uint32_t)v52 & 0x1ffff) | v55;
                    v56 = atomic_cas64((uint64_t)&v48->f0x20_64, v52, (v52 & 0xffffffff00000000) + v54 + 0x100000000);
                    v57 = v52 == v56;
                    if (v52 != v56) {
                        v52 = v57 ? v52 : v56;
                    } else {
                        break;
                    }
                }
                if (v48->f0x18_64 != 0) {
                    sub_140189080(v48, v43);
                }
            } else {
                ((struct class_146216120 *)((struct class_146216120 *)v47))->ctor(2, ((struct s_1400016d0_33 *)(v43)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 473, ((uint64_t)(local_80)), 0, 0, 0);
                VCALL(v47, 140)(v47, v10);
                sub_140871790(*(uint32_u *)(((char *)(v26)) + 156), v47);
            }
            if (v17 != NULL) {
                v58 = v17->f0x7f0_64;
                if (!((v58 >> 17) & 1)) {
                    v17->f0x7f0_64 = v58 | 0x20000;
                }
            }
            if (v44) {
                return;
            }
            v59 = (void *)(v24 + 968);
            *(uint8_t *)v59 = *(uint8_t *)v59 | 0x40;
            return;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
}

void sub_142b64a10(struct s_142b64a10_0 *a1, struct s_142b64a10_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x10_8 = a2->f0x10_8;
    }
    return;
}

void sub_142b64a40(struct s_142b64a40_0 *a1, uint8_t a2)
{
    uint32_t v1, v10, v12, v13;
    struct s_142b64a40_32 *v2;
    uint16_t v3;
    struct s_141318fa0_0 *v4;
    struct s_142b64a40_33 *v5;
    bool v6;
    struct s_142b64a40_36 *v7;
    struct s_142b64a40_34 *v8;
    uint8_t v9;
    struct s_142b64a40_35 *v11;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x3c8_32;
    if ((v1 >> 11) & 1) {
        return;
    }
    v2 = (struct s_142b64a40_32 *)a1->f0x3f0_64;
    if (v2 == NULL) {
        a1->f0x3c8_32 = v1 | 0x800;
        return;
    }
    v3 = v2->f0x158_32;
    if (((uint8_t)v3 & 0x10) == 0) {
        a1->f0x3c8_32 = v1 | 0x800;
        return;
    }
    v4 = (struct s_141318fa0_0 *)a1->f0x3d0_64;
    v5 = (struct s_142b64a40_33 *)a1->f0x10_64;
    if (((uint8_t)v1 & 1) != 0) {
        sub_142b630d0(a1, v4, v5);
    } else {
        v6 = v5 == NULL;
        if (__builtin_expect(!!((v6 | (v4 == NULL) | !((v3 >> 11) & 1)) != 0), 0)) {
            if (a2 == 0) {
                return;
            }
            v7 = (struct s_142b64a40_36 *)a1->f0x18_64;
            if (v7 == NULL || (v7->f0xd0_32 & 0x7ff) != 322) {
                return;
            }
            v7->f0x231_8 = v7->f0x231_8 | 0x20;
            if (v6) {
                return;
            }
            sub_142f85140(v5, 1, 0); return;
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v5->f0x30_8;
        v10 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v12 = (uint32_t)(((uint64_t)v5 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        *(uint32_u *)local_40 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        *(uint32_u *)&local_40[4] = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
        *(uint64_u *)&local_40[8] = 0x200000034;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142b64be0;
        *(ptr_u *)&local_30[16] = (void *)sub_142467190;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_30)));
    }
    a1->f0x3c9_8 = a1->f0x3c9_8 | 8;
    return;
}

void sub_142b64be0(struct s_142b64be0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12, v14;
    struct s_142b64be0_32 *v2;
    void *v5, *v11, *v13, *v15;
    uint64_t v7;
    struct s_142b64be0_33 *v8;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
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
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = a1->f0xc_32;
            v13 = ((char *)(v5)) + v3 * v2->f0x8_32;
            v14 = a1->f0x8_32;
            v15 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
            local_28 = 0;
            sub_145c0bb00(((struct class_1462e6510 *)(v13)), ((struct s_1400016d0_33 *)(v15)), v14, v12, __unset(stack_28), __unset(stack_30));
        }
    }
    return;
}

int32_t sub_142b64cc0(struct class_146331510 *a1, struct s_142b64cc0_1 *a2)
{
    uint64_t rsi;
    struct s_142b64cc0_33 *v1;
    struct s_1430460c0_0 *v2;
    uint32_t v3, v5, v6, v9, v10, v12, v16, v19, v20, v25, v26, v27, v31, v32;
    struct s_142b64cc0_34 *v4;
    uint64_t v7, v8, v11, v14, v21, v22, v24, v29, v34;
    struct s_142b64cc0_35 *v13;
    bool v15, v30;
    struct s_142b64cc0_36 *v17;
    float v18;
    void *v23;
    struct s_142b64cc0_37 *v28;
    struct s_142b64cc0_38 *v33;
    uint8_t local_80[64];

    if (*(uint8_t *)(a1->f0x10_64 + 48) != 3) {
        return 0;
    }
    v1 = (struct s_142b64cc0_33 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 322) {
        return 0;
    }
    v2 = (struct s_1430460c0_0 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143046170(v2) == 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x3c9_8 & 4) != 0), 0)) {
        return v3;
    }
    if (a2 == NULL) {
        return 0;
    }
    v4 = (struct s_142b64cc0_34 *)a2->f0x40_64;
    *(uint64_u *)&local_80[32] = 0x3f80000000000000;
    *(ptr_u *)local_80 = v4;
    *(uint64_u *)&local_80[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_80[48] = 0x68147444;
    v5 = v4->f0x1c_32;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    v6 = v5 & 0x7fffffff;
    if (v6 == 0) {
        return 0;
    }
    *(uint64_u *)&local_80[56] = v6;
    v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        if ((v12 & v9) == 0) {
            v13 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_80));
            v14 = v13->f0x20_64;
            v15 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_80)), ((struct s_1400525e0_35 *)((v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11))) != 0;
            if (v15) {
                v16 = v12;
            } else {
                v16 = 0;
            }
            if (v15) break;
            v9 = v9 | v12;
            v10 = v10 | v16;
        } else if ((v12 & v10) != 0) break;
        v11 = v11 + 80;
        if (v7 == v11) {
            v8 = *(uint64_u *)&local_80[56];
            break;
        }
        v8 = v8 + 1;
    }
    v17 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
    v18 = *(float_u *)&local_80[32];
    v19 = v17->f0x1c_32;
    *(uint32_u *)&local_80[16] = v8;
    v20 = v19 & 0x7fffffff;
    if (!(v18 > 0.0f)) {
        v21 = 0;
    } else {
        if (v20 == 0) {
            return 0;
        }
        v22 = v17->f0x20_64;
        v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v17 + 32) + 72);
        v21 = 0;
        while (!(*(float_u *)v23 >= v18)) {
            v21 = v21 + 1;
            if (v20 == v21) {
                v21 = 0;
                break;
            }
            v23 = ((char *)(v23)) + 80;
        }
    }
    *(uint32_u *)&local_80[12] = v21;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    *(uint32_u *)&local_80[28] = 0;
    *(uint64_u *)&local_80[20] = 0xffffffff;
    if (v20 == 0) {
        return 0;
    }
    v24 = 0;
    v25 = 0;
    v26 = 0;
    for (;;) {
        v27 = (int32_t)(v24 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v24 & 0x1f);
        if ((v27 & v25) == 0) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_80));
            v29 = v28->f0x20_64;
            v30 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_80)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v21 + v24) % v20) * 80 + (v29 != 1 ? v29 + (uint64_t)v28 + 32 : 0)))) != 0;
            v31 = v30 ? v27 : 0;
            if (v30) break;
            v25 = v25 | v27;
            v26 = v26 | v31;
        } else if ((v27 & v26) != 0) break;
        v32 = (uint32_t)v24 + 1;
        if (v20 == v32) {
            v24 = v20;
            break;
        }
        v24 = v32;
    }
    v33 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
    if ((uint32_t)v24 < (v33->f0x1c_32 & 0x7fffffff) && (v34 = v33->f0x20_64, ((v34 != 1) & (v34 != 0xffffffffffffffe0 - (uint64_t)v33)) != 0)) {
        return v3;
    }
    return 0;
}

void sub_142b64f70(struct s_142b64f70_0 *a1)
{
    struct s_142b64f70_33 *v1;
    struct s_142b64f70_34 *v2;
    struct s_142b64f70_35 *v3;
    uint64_t v4, v6, v7, v9, v11, v12, v13, v14, v17, v21, v26, v27, v28, v29, v32, v36, v45, v50;
    uint32_t v5, v16, v31, v35, v38, v39, v41, v43, v44, v46, v48, v53, v54;
    uint128_t v8;
    struct s_142b64f70_37 *v10;
    bool v15, v30;
    void *v18, *v19, *v20, *v33, *v34, *v40, *v49;
    struct s_141ba5b90_0 *v22;
    uint8_t v23;
    struct s_142b64f70_38 *v24;
    struct s_142b64f70_39 *v25;
    struct s_142b64f70_40 *v37;
    struct s_142b64f70_42 *v42;
    struct s_142b64f70_41 *v47;
    struct class_14665a3c0 *v51;
    struct class_14665a3c0 *v52;
    uint32_t local_1b0;
    uint8_t local_1a9[9];
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_190[176];
    uint8_t local_80[60];

    if ((a1->f0x3c8_32 & 0x180) != 256) {
        return;
    }
    v1 = (struct s_142b64f70_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142b64f70_34 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 322) {
        return;
    }
    v3 = (struct s_142b64f70_35 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    v5 = (uint32_t)sub_1430460c0(((struct s_1430460c0_0 *)(v3)));
    if (v5 == 0) {
        return;
    }
    v6 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_1416d5420(((void *)(v4)), 1, 1, 1);
    v7 = a1->f0x3d0_64;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v8 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_80[32] = v8;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 34;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    *(uint64_u *)&local_1a9[1] = v7;
    if (v5 != 3) {
        if (v5 != 2) {
            v9 = 0x80102;
        } else {
            v9 = (uint64_t)((uint32_t)(uint8_t)sub_1430382f0(((struct s_140a0b1b0_0 *)(v3))) << 8) | 0x80;
        }
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (__builtin_expect(!!(v11 == v14), 0)) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v19))->ctor(v9, 0);
                if ((a1->f0x3ca_8 & 1) != 0) {
                    sub_1446952d0(((struct class_14665cbc0 *)(v19)), *(uint32_u *)&g_149090004);
                }
                v20 = ((char *)(v19)) + 304;
                v21 = *(uint64_u *)v20;
                if (!((v21 >> 12) & 1)) {
                    *(uint64_u *)v20 = v21 | 0x1000;
                }
                ((struct class_146216120 *)((struct class_146216120 *)local_190))->ctor(2, ((struct s_1400016d0_33 *)(v19)), v6, 473, ((uint64_t)(local_80)), 0, 0, 0);
                v22 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v4)));
                sub_14154c5a0(&local_1b0);
                sub_142d8d1d0(v22, local_1b0, local_190);
                sub_14154c5a0(&local_1b0);
                sub_142d8e710(v22, local_1b0);
                a1->f0x3c9_8 = a1->f0x3c9_8 | 0x40;
                ((struct class_146216120 *)((struct class_146216120 *)local_190))->dtor(__noarg);
                v23 = 1;
                goto L_b50;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    v24 = (struct s_142b64f70_38 *)a1->f0x3f0_64;
    if (__builtin_expect(!!(v24 == NULL || (v24->f0x158_8 & 8) == 0), 1)) {
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v26 = v25->f0x20_64;
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) break;
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
            v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
            v30 = v26 == v29;
            if (v26 == v29) {
                v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                v32 = v25->f0x28_64 + v27;
                *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
                v33 = (void *)v25->f0x0_64;
                if (v33 == NULL) break;
                v34 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
                if (v25->f0x18_64 != 0) {
                    sub_14004c030(v25, v34);
                }
                ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v34))->ctor(((void *)(a1->f0x3e0_64)));
                v35 = v3->f0x190_32;
                if (v35 == 0x1ffff) {
                    v36 = 0;
                } else {
                    v37 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v38 = v35 & 0x1ffff;
                    v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                    if ((~v39 & v37->f0x30_32) != 0) {
                        v36 = 0;
                    } else if ((v39 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                        v36 = 0;
                    } else {
                        v36 = v38 * v37->f0x8_32 + v37->f0x0_64;
                    }
                }
                v40 = ((char *)(v34)) + 400;
                v41 = *(uint32_u *)v40;
                if (__builtin_expect(!!(v41 != 0x1ffff), 0)) {
                    v42 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v43 = v41 & 0x1ffff;
                    v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                    if ((~v44 & v42->f0x30_32) != 0) {
                        v45 = 0;
                    } else if ((v44 & 0x7fe0000) != (v41 & 0xfffe0000)) {
                        v45 = 0;
                    } else {
                        v45 = v43 * v42->f0x8_32 + v42->f0x0_64;
                    }
                } else {
                    v45 = 0;
                }
                if (__builtin_expect(!!(v45 != v36), 1)) {
                    if (__builtin_expect(!!(v36 == 0), 0)) {
                        v46 = 0x1ffff;
                    } else {
                        v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v48 = (uint32_t)((v36 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                        v46 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
                    }
                    *(uint32_u *)v40 = v46;
                }
                v49 = ((char *)(v34)) + 2472;
                v50 = *(uint64_u *)v49;
                if (((uint8_t)v50 & 8) == 0) {
                    *(uint64_u *)v49 = v50 | 8;
                }
                local_194 = 0;
                local_198 = 472;
                *(uint8_t *)local_1a9 = 0;
                sub_143031be0(&local_194, &local_198, local_1a9, ((struct s_1400016d0_33 *)(v34)));
                ((struct class_146216120 *)((struct class_146216120 *)local_190))->ctor(local_194, ((struct s_1400016d0_33 *)(v34)), ((uint64_t)v34 & 0xffffffffffffff00) | *(uint8_t *)local_1a9, local_198, ((uint64_t)(local_80)), 0, 0, 0);
                v22 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v4)));
                sub_14154c5a0(&local_1b0);
                sub_142d8d1d0(v22, local_1b0, local_190);
                sub_14154c5a0(&local_1b0);
                sub_142d8e710(v22, local_1b0);
                ((struct class_146216120 *)((struct class_146216120 *)local_190))->dtor(__noarg);
                v23 = 1;
                goto L_b50;
            }
            v26 = v30 ? v26 : v29;
        }
        __trap("bp");
    }
    v51 = (struct class_14665a3c0 *)sub_144631d70(0, 0xffffffff, 0, 1000, 0x2710);
    ((struct class_146209880 *)((struct class_146209880 *)local_190))->ctor();
    *(ptr_u *)local_190 = (void *)&g_146714550;
    *(uint32_u *)&local_190[16] = 344;
    *(uint16_u *)&local_190[160] = 256;
    *(ptr_u *)&local_190[168] = v51;
    v22 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v4)));
    sub_14154c5a0(&local_1b0);
    sub_142d8d1d0(v22, local_1b0, local_190);
    v52 = ((struct class_14665a3c0 *)(*(ptr_u *)&local_190[168]));
    if (v52 == NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)local_190))->dtor();
        v23 = 0;
    } else {
        v52->vt->vf0(v52, 1);
        ((struct class_146209880 *)((struct class_146209880 *)local_190))->dtor();
        v23 = 0;
    }
L_b50:
    v53 = a1->f0x3f8_32;
    v54 = v53 != 0 ? v53 : 4;
    sub_14154c5a0(local_190);
    sub_142d8ddb0(v22, *(uint32_u *)local_190, ((void *)(*(uint64_u *)&local_1a9[1])));
    sub_14154c5a0(local_190);
    sub_141ba5b90(v22, *(uint32_u *)local_190, -1.0f);
    sub_14154c5a0(local_190);
    sub_142d8e280(v22, *(uint32_u *)local_190, 0.05f);
    sub_14154c5a0(local_190);
    sub_142d8e5f0(v22, *(uint32_u *)local_190);
    sub_14154c5a0(local_190);
    sub_142d8e3b0(v22, *(uint32_u *)local_190, 1);
    sub_143c83320(((char *)((void *)a1)) + 1016, v4, v54);
    a1->f0x3c8_8 = a1->f0x3c8_8 | 0x80;
    if (v23 != 0) {
        sub_14154c5a0(&local_19c);
        sub_142d8d8e0(v22, local_19c);
        sub_142b65a70(a1);
    }
    return;
}

uint64_t sub_142b65650(struct s_142b65a60_0 *a1)
{
    sub_142b65a60(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)))));
}

uint64_t sub_142b65680(struct s_142b65950_0 *a1)
{
    sub_142b65950(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)))));
}

uint64_t sub_142b656b0(struct s_142b65a50_0 *a1)
{
    sub_142b65a50(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)))));
}

uint64_t sub_142b656e0(struct s_142b65a40_0 *a1)
{
    sub_142b65a40(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)))));
}

uint64_t sub_142b65710(struct s_142b659e0_0 *a1)
{
    sub_142b659e0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)))));
}

void sub_142b65740(struct s_142b659d0_0 *a1)
{
    sub_142b659d0(a1); return;
}

void sub_142b65750(struct s_142b65960_0 *a1)
{
    sub_142b65960(a1); return;
}

uint64_t sub_142b65760(struct s_142b65950_0 *a1)
{
    sub_142b65950(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 824)));
}

uint64_t sub_142b65790(struct s_142b65790_0 *a1, struct s_142b65790_1 *a2)
{
    sub_142b56d70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 848)));
}

uint64_t sub_142b657c0(struct s_142b657c0_0 *a1, struct s_142b657c0_1 *a2)
{
    sub_142b56d50(((struct s_14003d350_38 *)(a1->f0x10_64)), a1->f0x3d0_64, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 872)));
}

uint64_t sub_142b65800(struct s_142b65910_0 *a1, struct s_142b65800_1 *a2)
{
    sub_142b65910(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 896)));
}

void sub_142b65830(struct s_142b65900_0 *a1)
{
    sub_142b65900(a1); return;
}

uint64_t sub_142b65840(struct s_142b64f70_0 *a1)
{
    sub_142b658f0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)))));
}

uint64_t sub_142b65870(struct s_142b658e0_0 *a1)
{
    sub_142b658e0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)))));
}

void sub_142b658a0(struct s_142b658b0_0 *a1, struct s_142b658a0_1 *a2)
{
    sub_142b658b0(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b658b0(struct s_142b658b0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142b658b0_32 *v1;

    if (a2 == 0xfa317e7) {
        v1 = (struct s_142b658b0_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            sub_143c832c0(((char *)((void *)a1)) + 1016, a3, ((struct s_140001440_32 *)(v1))); return;
        }
    }
    return;
}

void sub_142b658e0(struct s_142b658e0_0 *a1)
{
    if ((a1->f0x3c9_8 & 4) == 0) {
        sub_142b63180(((struct class_146331510 *)(a1))); return;
    }
    return;
}

void sub_142b658f0(struct s_142b64f70_0 *a1)
{
    sub_142b64f70(a1); return;
}

void sub_142b65900(struct s_142b65900_0 *a1)
{
    a1->f0x3c8_8 = a1->f0x3c8_8 | 1;
    return;
}

void sub_142b65910(struct s_142b65910_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    if (a2 == 0x39958261) {
        if ((uint8_t)sub_142001310(a3) != 0) {
            sub_14099c860(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0); return;
        }
    }
    return;
}

void sub_142b65950(struct s_142b65950_0 *a1)
{
    a1->f0x3c8_8 = a1->f0x3c8_8 | 8;
    return;
}

void sub_142b65960(struct s_142b65960_0 *a1)
{
    struct s_142b65960_32 *v1;
    struct s_143039a60_0 *v2;
    struct s_14303ad60_1 *v3;

    v1 = (struct s_142b65960_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v1, ((struct s_140754e20_0 *)(a1->f0x3e0_64)), ((struct s_1400016d0_33 *)(a1->f0x3d0_64)));
        v3 = (struct s_14303ad60_1 *)sub_143039a60(v2, a1->f0x3d8_32);
        if (v3 != NULL) {
            sub_14303ad60(v1, v3, ((struct s_140754e20_0 *)(a1->f0x3e0_64))); return;
        }
    }
    return;
}

void sub_142b659d0(struct s_142b659d0_0 *a1)
{
    a1->f0x3c8_8 = a1->f0x3c8_8 | 2;
    return;
}

void sub_142b659e0(struct s_142b659e0_0 *a1)
{
    struct s_142b659e0_32 *v1;
    uint32_t v2, v4;
    struct s_142b659e0_33 *v3;
    struct s_142b659e0_34 *v5;

    v1 = (struct s_142b659e0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142b659e0_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0xe5b_8 = v3->f0xe5b_8 | 8;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_142b659e0_34 *)sub_14531ddb0(v4);
    if (v5 != NULL) {
        v5->f0x5a8_8 = v5->f0x5a8_8 | 4;
    }
    a1->f0x3c9_8 = a1->f0x3c9_8 | 0x80;
    return;
}

void sub_142b65a40(struct s_142b65a40_0 *a1)
{
    a1->f0x3c8_8 = a1->f0x3c8_8 | 0x20;
    return;
}

void sub_142b65a50(struct s_142b65a50_0 *a1)
{
    a1->f0x3c8_8 = a1->f0x3c8_8 | 0x10;
    return;
}

void sub_142b65a60(struct s_142b65a60_0 *a1)
{
    a1->f0x3c8_8 = a1->f0x3c8_8 | 4;
    return;
}

void sub_142b65a70(struct s_142b65a70_0 *a1)
{
    uint32_t v1, v3;
    struct s_142b65a70_32 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x3c8_32;
    if ((v1 & 0x300) != 256) {
        return;
    }
    v2 = (struct s_142b65a70_32 *)a1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        if (a1->f0x3d0_64 == 0) {
            v3 = v1;
        } else {
            local_30 = (uint64_t)v2;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142b65b00;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            v3 = a1->f0x3c8_32;
        }
        a1->f0x3c8_32 = v3 | 0x200;
    }
    return;
}

struct s_142b65b00_16 *sub_142b65b00(void *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_140643910_0 *v4;
    struct s_142b65b00_16 *v6;

    v1 = *(uint64_u *)a1 + 156;
    v2 = ((uint64_t)(((char *)(sub_1450f21c0(*(uint32_u *)v1))) + 16));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = *(uint32_u *)v1;
    v4 = (struct s_140643910_0 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_140643910(v4);
        v5 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    }
    v6 = (struct s_142b65b00_16 *)sub_144efd450(v5);
    if (v6 != NULL) {
        v6->f0x150_8 = v6->f0x150_8 | 1;
    }
    return v6;
}

int32_t sub_142b65b60(struct class_146331510 *a1)
{
    uint64_t v1;
    struct s_142fac600_0 *v2;
    struct s_142b65b60_32 *v3;
    bool v4, v11;
    uint32_t v5, v6, v8, v9;
    struct s_142b65b60_33 *v7;
    struct s_1404b2810_1 *v10;
    struct class_1463d1380 *v12;
    void *v13;
    struct class_1463d1380 *v14;
    uint8_t v15;
    struct class_1463d1380 *v16;
    struct class_1463d1380 *v17;

    v1 = sub_141288e10(((struct class_146657060 *)(((char *)((void *)a1)) + 1632)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xd78f2c85);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_142fac600_0 *)a1->f0x3d0_64;
    v3 = (struct s_142b65b60_32 *)a1->f0x3f0_64;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = v3->f0xc0_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = v5;
            goto L_b7;
        }
    }
    v7 = (struct s_142b65b60_33 *)a1->f0x3e8_64;
    if (v7 == NULL) {
        v6 = 0;
    } else {
        v6 = v7->f0x24_32;
    }
    if (__builtin_expect(!!(!v4), 0)) {
    L_b7:
        v8 = v3->f0xc4_32;
        if (v8 != 0) {
            v9 = v8;
            goto L_b12;
        }
        v7 = (struct s_142b65b60_33 *)a1->f0x3e8_64;
    }
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = v7->f0x28_32;
    }
L_b12:
    v10 = (struct s_1404b2810_1 *)a1->f0x10_64;
    v11 = v2 == NULL;
    if (!v11) {
        v12 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf20)(v12, v2)   != 0 && v6 != 0) {
            v13 = (void *)sub_142b65cf0(a1);
            if (v13 != NULL) goto L_b22;
            return v1;
        }
    }
    if (v10 == NULL) {
        return v1;
    }
    v14 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v14->vt->vf20)(v14, v10)   == 0 || v9 == 0) {
        return v1;
    }
    v13 = (void *)sub_142b65cf0(a1);
    if (v13 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(v11), 0)) {
        v15 = 0;
        goto L_b28;
    }
L_b22:
    v16 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v16->vt->vf20)(v16, v2)   == 0) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_141317e40(v13, v2, v6);
    }
    if (v10 == NULL) goto L_b31;
L_b28:
    v17 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v17->vt->vf20)(v17, v10)   != 0) {
        if ((v15 | (uint8_t)sub_141317e40(v13, v10, v9)) != 0) {
            sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v13)), ((struct class_14633aab0 *)(a1->f0x6b0_64)));
            return v1;
        }
        return v1;
    }
L_b31:
    if (v15 != 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v13)), ((struct class_14633aab0 *)(a1->f0x6b0_64)));
    }
    return v1;
}

void *sub_142b65cf0(struct class_146331510 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x6c0_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142b65d30(struct class_146331510 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_142b63070(a1);
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 1632)))->dtor();
    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)a1)) + 1024)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x3d0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 976);
    }
    a1->f0x3d0_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 944)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 920)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 896)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 872)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 848)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 824)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
