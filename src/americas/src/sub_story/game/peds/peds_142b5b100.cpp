#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b5b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0050.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/control/control_140de9ed0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/text/text_1411c5330.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/physics/physics_141289110.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/peds/peds_141a0f8e0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fa50.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/camera/camera_141fed170.h"
#include "americas/src/sub_story/game/camera/camera_141fed1c0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0860.h"
#include "americas/src/sub_story/game/network/network_1421036f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_142b4d170.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d1b0.h"
#include "americas/src/sub_story/game/peds/peds_142b4d210.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d430.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d760.h"
#include "americas/src/sub_story/game/peds/peds_142b4da20.h"
#include "americas/src/sub_story/game/peds/peds_142b4da80.h"
#include "americas/src/sub_story/game/peds/peds_142b4dae0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142db6d20.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/weapons/weapons_142fcbd80.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_14305e2f0.h"
#include "americas/src/sub_story/game/camera/camera_14305fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"

struct class_146331a40 *class_146331a40::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_141302cd0_1 *v4;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = (struct s_141302cd0_1 *)a7;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146331a40_vtbl *)((void *)&g_146331a40));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 632)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 680)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 704)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 800)));
    this->f0x338_8 = v1;
    this->f0x33c_32 = 0;
    this->f0x340_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 832);
    }
    this->f0x348_64 = a3;
    this->f0x350_64 = a4;
    this->f0x358_64 = v2;
    this->f0x360_8 = v3;
    this->f0x370_64 = 0;
    sub_142b5b330(((char *)((void *)this)) + 880);
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 960)), v4);
    this->f0x410_32 = 0;
    this->f0x414_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1072) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1080) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x3f80000000000000;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 1152)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1264) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1272) = 0x3f800000bf800000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x145;
    if ((*(uint8_t *)&g_14a955038 & 0x20) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955038, 32);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 0x20) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550b8, 32);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_142b5b330(void *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, a1);
        }
        *(uint64_u *)a1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(v256_u *)(((char *)(a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 16) = v256(0, 0, 0, 0);
    return;
}

struct class_146331a40 *class_146331a40::deleting_dtor(uint32_t a2)
{
    struct s_142b5b3a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142b61ec0(this);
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

struct class_146331a40 *class_146331a40::vf4()
{
    struct s_142b5b470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146331a40 *v10;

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
            v10 = ((struct class_146331a40 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146331a40 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x340_64)), this->f0x348_64, this->f0x350_64, this->f0x358_64, this->f0x360_8, ((uint64_t)(((char *)((void *)this)) + 960)), this->f0x338_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146331a40::vf12(struct s_1400554e0_0 *a2)
{
    if (this->f0x410_32 == 1) {
        if ((uint8_t)sub_142b5c740(this, a2->f0x0_32) != 0) {
            a2->f0x4_8 = 1;
        }
    }
    return;
}

int8_t class_146331a40::vf13()
{
    uint64_t v1;
    uint8_t v2;

    if (this->f0x410_32 != 2) {
        return 0;
    }
    if ((uint8_t)sub_142b5c130(this) == 0) {
        if ((this->f0x338_8 & 2) == 0) {
            if ((uint8_t)sub_142b5c740(this, 0.0) != 0) {
                sub_142b5f2d0(this->f0x33c_32, ((struct s_1400016d0_33 *)(this->f0x340_64)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
            }
        }
    } else {
        v1 = sub_142b5c180(this, -1.0f);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}

void class_146331a40::vf15()
{
    if (this->f0x410_32 == 3) {
        if ((uint8_t)sub_142b5c740(this, 0.0) != 0) {
            sub_142b5f2d0(this->f0x33c_32, ((struct s_1400016d0_33 *)(this->f0x340_64)), ((struct s_1400016d0_33 *)(this->f0x10_64))); return;
        }
    }
    return;
}

int8_t class_146331a40::vf17()
{
    sub_142b5cd20(this, 0);
    if (this->f0x410_32 == 4) {
        if ((uint8_t)sub_142b5c740(this, 0.0) != 0) {
            sub_142b5f2d0(this->f0x33c_32, ((struct s_1400016d0_33 *)(this->f0x340_64)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
    }
    return 1;
}

int32_t class_146331a40::vf27(int32_t a2, uint32_t a3)
{
    struct s_141a0fa50_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 != 2) {
            v1 = (struct s_141a0fa50_0 *)this->f0x10_64;
            if (!(a2 == 1)) {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 == 1) {
                    sub_142b5f5b0(this, v1);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_142b5f510(this, v1);
                }
            } else {
                if (a3 != 2) {
                    if (a3 == 1) {
                        return sub_142b602d0(this, v1);
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    return sub_142b5f600(this, v1);
                }
                sub_142b605e0(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146331a40::vf28()
{
    struct s_14121fac0_0 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14121fac0_0 *)this->f0x10_64;
    sub_142b4dae0(v1);
    sub_14121fac0(v1);
    v2 = (uint32_t)sub_142b5f380(this);
    this->f0x410_32 = v2;
    if (v2 == 3) {
        sub_142b4d1b0(v1);
    } else if (v2 == 2) {
        sub_142b4d170(v1);
    } else if (v2 == 1) {
        sub_141288650(v1);
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_146331a40::vf29()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x33c_8 = this->f0x33c_8 & 0xf8;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146331a40::vf31()
{
    struct s_142b5b7b0_32 *v1;
    uint32_t v2, v3;
    struct s_142b5b7b0_33 *v4;
    struct s_142b5b7b0_34 *v5;

    sub_142b5b8c0(this);
    v1 = (struct s_142b5b7b0_32 *)this->f0x340_64;
    if (v1 != NULL) {
        v1->f0xee_8 = v1->f0xee_8 & 0xfb;
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v2 = this->f0x33c_32;
        if ((v2 & 0x4080) != 0x4000) {
            v3 = v2;
        } else {
            v4 = (struct s_142b5b7b0_33 *)this->f0x18_64;
            if (v4 == NULL) {
                sub_142b5b940(this, 1, 1);
                v3 = this->f0x33c_32;
            } else if ((v4->f0xd0_32 & 0x7ff) != 322) {
                sub_142b5b940(this, 1, 1);
                v3 = this->f0x33c_32;
            } else {
                v5 = (struct s_142b5b7b0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v4->f0x238_64)));
                if (v5 == NULL) {
                    sub_142b5b940(this, 1, 1);
                    v3 = this->f0x33c_32;
                } else if ((v5->f0xd0_32 & 0x1fc0000) != 0x80000) {
                    sub_142b5b940(this, 1, 1);
                    v3 = this->f0x33c_32;
                } else if ((v5->f0x7f7_8 & 2) != 0) {
                    v3 = v2;
                } else {
                    sub_142b5b940(this, 1, 1);
                    v3 = this->f0x33c_32;
                }
            }
        }
        this->f0x33c_32 = v3 | 0x1000;
        if ((uint8_t)sub_142b5c130(this) == 0) {
            sub_142b5c740(this, 0.0);
        } else {
            sub_142b5c180(this, 1.0f);
        }
        if ((int8_t)this->f0x33c_8 <= -1) {
            sub_142b5cd20(this, 1);
        }
    }
    sub_142b5cea0(this);
    sub_142b5cf50(this);
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void sub_142b5b8c0(struct class_146331a40 *a1)
{
    struct class_1463cbb20 *v1;
    void *v2;
    struct s_142b5b8c0_32 *v3;
    uint32_t v4;

    v1 = (struct class_1463cbb20 *)a1->f0x4e0_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x4e0_64 = 0;
    }
    v2 = (void *)a1->f0x4e8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    a1->f0x4e8_64 = 0;
    return;
}

void sub_142b5b940(struct class_146331a40 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v15, v16, v29, v30, v32, v33, v34, v36, v38, v39, v40, v42, v50, v57;
    uint8_t v2, v11, v12, v25, v27, v37, v41, v44, v58;
    struct s_142b5b940_32 *v4, *v18, *v45;
    struct s_1408fea70_0 *v5;
    struct s_142b5b940_33 *v6;
    struct s_142b5b940_34 *v7;
    uint64_t v8;
    struct s_142b5b940_35 *v9, *v23, *v43;
    struct s_142b5b940_36 *v10, *v13;
    bool v14, v56;
    struct s_1413144c0_0 *v17;
    struct s_141314580_1 *v19;
    struct s_142b5b940_37 *v20;
    struct s_142b5b940_38 *v21;
    struct s_14120a4f0_1 *v22;
    void *v24, *v35;
    struct s_142b5b940_39 *v26;
    struct s_142b5b940_40 *v28;
    struct s_142b5b940_41 *v31;
    struct s_141220200_2 *v46;
    struct s_142b5b940_43 *v47;
    struct s_143039a60_0 *v48;
    struct s_141220200_1 *v49;
    struct s_142b5b940_45 *v51;
    struct s_1417b6c00_0 *v52;
    struct s_141220d30_0 *v53, *v54;
    struct s_142b5b940_42 *v55;
    v256_t v59;
    uint128_t v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_142b5b940_44 *v62;
    uint8_t local_1b8[16];
    uint8_t local_193;
    uint8_t local_192;
    uint8_t local_191[33];
    uint32_t local_16c;
    uint8_t local_168[109];
    uint8_t local_f8[32];
    uint8_t local_d8[89];

    v1 = a1->f0x33c_32;
    if ((int8_t)v1 < 0) {
        return;
    }
    if (a3 != 0) {
        v2 = 1;
    } else {
        v3 = (v1 >> 8) & 1;
        v2 = (uint8_t)v3 | ((a1->f0x338_8 & 2) >> 1);
    }
    v4 = (struct s_142b5b940_32 *)a1->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0xd0_32 & 0x7ff) != 322) {
        return;
    }
    v5 = (struct s_1408fea70_0 *)v4->f0x238_64;
    v6 = (struct s_142b5b940_33 *)a1->f0x10_64;
    v7 = (struct s_142b5b940_34 *)a1->f0x340_64;
    local_193 = a2;
    v8 = ((uint64_t)(sub_1408fea70(v5)));
    if (v6 == NULL || v7 == NULL || v8 == 0) {
        return;
    }
    v9 = (struct s_142b5b940_35 *)a1->f0x358_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142b5b940_36 *)v9->f0x350_64;
    *(ptr_u *)&local_191[1] = v7;
    v11 = ((v1 & 0x6000) == 8192) & (v10 != NULL);
    v12 = v11;
    v13 = (struct s_142b5b940_36 *)(v11 != 0 ? (uint64_t)v10 : (uint64_t)v9 + 864);
    v14 = v2 == 0;
    if (v14) {
        v7->f0xee_8 = v7->f0xee_8 | 4;
    } else if ((uint8_t)sub_142b5c130(a1) != 0) {
        sub_142b5cea0(a1);
    }
    v15 = v13->f0x44_32;
    *(uint64_u *)&local_191[17] = v8;
    if ((v15 >> 10) & 1) {
        sub_142fa4910(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_191[1])), v13, 0, 0, 1, 0, 0, 0);
        a1->f0x33e_8 = a1->f0x33e_8 | 2;
        v16 = v15;
    } else {
        v17 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
        v18 = (struct s_142b5b940_32 *)a1->f0x18_64;
        local_192 = v11;
        *(uint32_u *)&local_191[13] = v15;
        if (v18 == NULL) {
            v19 = NULL;
        } else if ((v18->f0xd0_32 & 0x7ff) != 322) {
            v19 = NULL;
        } else {
            v20 = (struct s_142b5b940_37 *)sub_1408fea70(((struct s_1408fea70_0 *)(v18->f0x238_64)));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v19 = (struct s_141314580_1 *)v20->f0x150_64;
            }
        }
        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_191[1]));
        v22 = (struct s_14120a4f0_1 *)sub_1413144c0(v17, v6, v19, v21);
        v23 = (struct s_142b5b940_35 *)a1->f0x358_64;
        v24 = (void *)sub_143039a60(v22, *(uint32_u *)(v23 != NULL ? (uint64_t)v23 + 864 : (uint64_t)&g_14671a1d0));
        *(uint32_u *)&local_d8[40] = 0;
        *(v256_u *)&local_d8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_d8 = (void *)&g_1462f9ce8;
        *(uint32_u *)&local_d8[64] = 0;
        *(uint128_u *)&local_d8[48] = 0;
        *(uint128_u *)&local_d8[72] = 0;
        *(uint8_t *)&local_d8[88] = 255;
        sub_14120a4f0(((struct s_14038f2e0_39 *)(local_d8)), v22, v24);
        v25 = v21->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = v6->f0x30_8;
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
        v29 = (uint32_t)(((uint64_t)v21 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v30 = (((uint32_t)v25 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v32 = (uint32_t)(((uint64_t)v6 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v33 = (((uint32_t)v27 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        v34 = (v8 - v31->f0x0_64) / v31->f0x8_32;
        v35 = (void *)v31->f0x28_64;
        v36 = a1->f0x33c_32;
        *(ptr_u *)&local_191[25] = v6;
        v37 = (uint8_t)(v36 >> 17) & 1;
        v38 = v34 & 0x1ffff;
        v39 = (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor((uint64_t)(__noarg));
        v40 = *(uint32_u *)&local_d8[64];
        v41 = *(uint8_t *)&local_d8[88];
        *(ptr_u *)local_168 = (void *)&g_1462f9ce8;
        *(uint128_u *)&local_168[48] = 0;
        *(uint32_u *)&local_168[64] = v40;
        *(uint128_u *)&local_168[72] = 0;
        *(uint8_t *)&local_168[88] = v41;
        *(uint32_u *)&local_168[96] = v30;
        *(uint32_u *)&local_168[100] = v33;
        *(uint32_u *)&local_168[104] = v39;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_191[25]));
        *(uint8_t *)&local_168[108] = v37;
        *(ptr_u *)local_f8 = local_168;
        *(ptr_u *)&local_f8[8] = (void *)sub_142b5f0b0;
        *(ptr_u *)&local_f8[16] = (void *)class_1462f9ce8__ctor_4;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_f8)));
        v12 = local_192;
        v16 = *(uint32_u *)&local_191[13];
    }
    v42 = v13->f0x40_32;
    if (v42 == 0) {
        v43 = (struct s_142b5b940_35 *)a1->f0x358_64;
        v44 = local_193;
        if (v43 != NULL && (v43->f0x3b6_8 & 0x20) != 0) {
            v45 = (struct s_142b5b940_32 *)a1->f0x18_64;
            if (v45 == NULL) {
                v46 = NULL;
            } else if ((v45->f0xd0_32 & 0x7ff) != 322) {
                v46 = NULL;
            } else {
                v47 = (struct s_142b5b940_43 *)sub_1408fea70(((struct s_1408fea70_0 *)(v45->f0x238_64)));
                if (v47 == NULL) {
                    v46 = NULL;
                } else {
                    v46 = (struct s_141220200_2 *)v47->f0x150_64;
                }
            }
            v48 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v6, v46, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_191[1])));
            v49 = (struct s_141220200_1 *)sub_143039a60(v48, v13->f0x0_32);
            if (v49 == NULL) {
                v44 = local_193;
            } else {
                sub_141220200(local_d8, v49, v46, v6);
                v50 = *(uint32_u *)local_d8;
                if (v50 == 0) {
                    v44 = local_193;
                } else {
                    v51 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                    *(uint64_u *)local_168 = 0;
                    v52 = (struct s_1417b6c00_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v51->f0x160_64)), v51->f0x168_16, v50);
                    *(uint128_u *)local_1b8 = 0;
                    if ((uint8_t)sub_1417b6c00(v52, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_191[1])), v6, 1, ((uint64_t)(local_168)), ((uint64_t)(local_f8)), ((uint64_t)(local_191)), 0, *(uint64_u *)local_1b8, __unset(stack_50), 0) == 0) {
                        v44 = local_193;
                    } else {
                        sub_14120a580(&local_16c, ((struct s_1403c5e10_32 *)(*(uint64_u *)local_168)));
                        v53 = ((struct s_1412209b0_33 *)(*(ptr_u *)&local_191[17]));
                        sub_1430461b0(((struct s_1400016d0_33 *)(v53)), local_16c);
                        v44 = local_193;
                    }
                }
            }
        }
    } else {
        v54 = ((struct s_1412209b0_33 *)(*(ptr_u *)&local_191[17]));
        sub_1430461b0(((struct s_1400016d0_33 *)(v54)), v42);
        v55 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
        sub_141220d30(v54, sub_1400ff260(((struct s_1400262f0_0 *)(v55->f0x160_64)), v55->f0x168_16, v13->f0x40_32), 0);
        v44 = local_193;
    }
    v56 = v12 != 0;
    if (v56 || (a1->f0x33e_8 & 1) != 0) {
        if ((v16 >> 10) & 1) {
            v57 = a1->f0x33c_32 | 0x100;
            a1->f0x33c_32 = (v56 ? (uint32_t)0x4000 : 128) | v57;
            return;
        }
    } else {
        v58 = (v16 >> 10) & 1;
        if (((uint8_t)sub_142b5cf50(a1) | v58) != 0) {
            v57 = a1->f0x33c_32 | 0x100;
            a1->f0x33c_32 = (v56 ? (uint32_t)0x4000 : 128) | v57;
            return;
        }
        v44 = local_193;
    }
    if (v44 == 0) {
        v59 = *(v256_u *)(((char *)((void *)v6)) + 64);
        *(v256_u *)&local_168[16] = *(v256_u *)(((char *)((void *)v6)) + 80);
        *(v256_u *)local_168 = v59;
        v60 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
        sub_142b5dfa0((uint8_t)a1->f0x33c_32, ((struct class_1462e6510 *)(v6)), ((struct s_140103c40_33 *)(local_168)));
    } else if (((uint8_t)sub_142b5c130(a1) | v2) == 0) {
        sub_142b5db10(((struct s_142b5db10_0 *)(((char *)((void *)a1)) + 880)), local_168);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_168[32]) & v_fcmp_oeq32x4(0, *(uint128_u *)&local_168[48]) & (v_fcmp_oeq32x4(0, *(uint128_u *)&local_168[16]) & v_fcmp_oeq32x4(0, *(uint128_u *)local_168))) & 7) != 0) {
            sub_142b5dfa0((uint8_t)a1->f0x33c_32, ((struct class_1462e6510 *)(v6)), ((struct s_140103c40_33 *)(local_168)));
            sub_142b5f2d0(a1->f0x33c_32, ((struct s_1400016d0_33 *)(a1->f0x340_64)), v6);
            v62 = (struct s_142b5b940_44 *)sub_1450ed6c0(v6->f0x9c_32);
            if (v62 == NULL || v62->f0x14c_8 == 0) {
                *(uint64_u *)(((char *)((void *)a1)) + 1056) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)a1)) + 1064) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 1072) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)a1)) + 1080) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 1088) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 1096) = 0x3f800000;
                v63 = 0;
            } else {
                v64 = *(uint128_t *)(((char *)((void *)v62)) + 96);
                v65 = v62->f0x6c_32;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v63 = *(uint128_t *)(((char *)((void *)v62)) + 80);
                v67 = v_fadd32x4(v64, v64);
                v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
                v69 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
                v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                v72 = v_fmuladd32x4(v69, v67, v_fmul32x4(v70, v66));
                v73 = v_fmuladd32x4(v_fneg32x4(v66), v71, v_fmul32x4(v68, v67));
                v74 = v_fmuladd32x4(v_fneg32x4(v71), v69, v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_shuffle32x4(v73, v_shuffle32x4(v74, v72, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)((void *)a1)) + 1072) = v_shuffle32x4(v72, v_shuffle32x4(v73, v74, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1104) = v63;
        }
    } else if (!v14) {
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_168 = 0x3f800000;
        *(uint32_u *)&local_168[20] = 0x3f800000;
        *(uint32_u *)&local_168[40] = 0x3f800000;
        sub_142b4d210(((struct class_1462e6510 *)(v6)), ((struct s_140118050_0 *)(local_168)));
    }
    if ((a1->f0x338_8 & 2) != 0) {
        v57 = a1->f0x33c_32 | 0x100;
        a1->f0x33c_32 = (v56 ? (uint32_t)0x4000 : 128) | v57;
        return;
    }
    v57 = a1->f0x33c_32;
    a1->f0x33c_32 = (v56 ? (uint32_t)0x4000 : 128) | v57;
    return;
}

int8_t sub_142b5c130(struct s_142b5c130_0 *a1)
{
    struct s_142b5c130_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if ((a1->f0x338_8 & 6) != 0) {
        return 0;
    }
    v1 = (struct s_142b5c130_32 *)a1->f0x358_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 5)(v1);
        if ((uint32_t)v2 == 3) {
            v3 = 1;
            if (__builtin_expect(!!(*(uint32_u *)(a1->f0x358_64 + 912) == 2), 1)) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_142b5c180(struct class_146331a40 *a1, float a2)
{
    struct s_142b5c180_32 *v1;
    struct s_142b4f4d0_1 *v2;
    struct s_142b5c180_33 *v3;
    struct class_14655f2f0 *v4;
    struct s_142b5c180_34 *v5;
    void *v6, *v9, *v13, *v57, *v58, *v59, *v60;
    uint32_t v7;
    uint64_t v8, v10, v14;
    struct s_142b5c180_35 *v11;
    struct s_142b5c180_36 *v12;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56;
    uint8_t local_e8[16];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;

    v1 = (struct s_142b5c180_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 0;
    }
    v2 = (struct s_142b4f4d0_1 *)a1->f0x340_64;
    if (v2 == NULL || a1->f0x350_64 == 0) {
        return 0;
    }
    v3 = (struct s_142b5c180_33 *)a1->f0x358_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((a1->f0x33d_8 & 4) == 0) {
        sub_142b4da80(&local_cc, ((struct s_142b4da80_1 *)(v3)), a1->f0x360_8);
        sub_142b4da20(&local_d0, ((struct s_14121fe60_34 *)(v3)), a1->f0x360_8);
        v4 = (struct class_14655f2f0 *)sub_141289110(local_d0, local_cc);
        *(uint32_u *)local_e8 = 0;
        v5 = (struct s_142b5c180_34 *)sub_1415a2710(((struct s_140852bc0_43 *)(v3)), a1->f0x360_8);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x38_64;
            if (v6 != NULL) {
                v7 = *(uint32_u *)v6;
                if (v7 != 0) {
                    *(uint32_u *)local_e8 = v7;
                    v8 = v7;
                    goto L_b27;
                }
            }
        }
        v9 = (void *)v3->f0x2f0_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            VCALL(v9, 8)(v9, local_e8);
            v8 = *(uint32_u *)local_e8;
        }
    L_b27:
        v10 = sub_142b5e010(a1, v2, v4, ((struct class_14655f2f0 *)(sub_14305f060(v8))), a2);
        return v10;
    }
    v11 = (struct s_142b5c180_35 *)a1->f0x18_64;
    if (v11 == NULL) {
        return 0;
    }
    if ((v11->f0xd0_32 & 0x7ff) != 322) {
        return 0;
    }
    v12 = (struct s_142b5c180_36 *)sub_1408fea70(((struct s_1408fea70_0 *)(v11->f0x238_64)));
    if (v12 == NULL) {
        return 0;
    }
    *(uint128_t *)local_e8 = 0;
    local_c8 = u128(0x3f80000000000000, 0x0);
    v13 = (void *)sub_1408fe800(v12->f0x290_32, v12->f0x2a8_8);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141650f60(((void *)(a1->f0x348_64)), v13, local_e8, &local_c8) == 0) {
        return 0;
    }
    v14 = sub_144efd450(v1->f0x9c_32);
    if (v14 == 0 || *(uint8_t *)(v14 + 332) == 0) {
        return (v14 & 0xffffffffffffff00) | 1;
    }
    v15 = a1->f0x4f8_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = a1->f0x4f4_32;
    v18 = rcpps(v16);
    v19 = local_c8;
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    v21 = v_fmul32x4(v20, v19);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), 0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    v24 = v_fmul32x4(v23, v20);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rcpps(v26);
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v26), v26, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v31);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_fmul32x4(v36, v36);
    v39 = v_fmuladd32x4(v_fmul32x4(v35, v_fmul32x4(v38, v38)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
    v40 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v42 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v26, v28), v_select32x4(v_fcmp_olt32x4(v40, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v31, v40), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37), v37, 0, 4, 1, 5));
    v43 = v_fmuladd32x4(v37, v_fsub32x4(*(uint128_t *)local_e8, v41), v41);
    v44 = v_fround_rne32x4(v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v45 = v_fmuladd32x4(v44, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v42);
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rcpps(v31);
    v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v44) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v47, v45), v_fmuladd32x4(v_fneg32x4(v45), v47, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
    v50 = (uint32_t)v49;
    v51 = v_fmuladd32x4(v23, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v20));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_select32x4(v_fcmp_oeq32x4(v31, v40), v20, v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55)));
    v57 = (void *)(v14 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, *(uint128_u *)v57)) & 7) != 0) {
        *(uint128_t *)v57 = v43;
        v58 = (void *)(v14 + 340);
        *(uint8_t *)v58 = *(uint8_t *)v58 | 2;
    }
    v59 = (void *)(v14 + 96);
    if ((v_fcmp_une32x4(v56, *(uint128_u *)v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v59 = v56;
        v60 = (void *)(v14 + 340);
        *(uint8_t *)v60 = *(uint8_t *)v60 | 2;
    }
    return (v14 & 0xffffffffffffff00) | 1;
}

int32_t sub_142b5c740(struct class_146331a40 *a1, float a2)
{
    struct s_142b5c740_32 *v1;
    struct s_142b5c740_33 *v2, *v5;
    struct s_140de9ed0_0 *v3;
    struct class_14655f2f0 *v4;
    struct s_142b5c740_36 *v6;
    void *v7, *v10, *v15, *v59, *v60, *v61, *v62;
    uint32_t v8;
    uint64_t v9, v11, v12, v17;
    struct s_142b5c740_34 *v13;
    struct s_142b5c740_35 *v14;
    float v16;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58;
    uint8_t local_f8[16];
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;

    v1 = (struct s_142b5c740_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0 || a1->f0x350_64 == 0) {
        return 0;
    }
    v2 = (struct s_142b5c740_33 *)a1->f0x358_64;
    v3 = (struct s_140de9ed0_0 *)a1->f0x340_64;
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x33c_32 & 0x1400) != 1024), 0)) {
        sub_142b4da80(&local_dc, ((struct s_142b4da80_1 *)(v2)), a1->f0x360_8);
        sub_142b4da20(&local_e0, ((struct s_14121fe60_34 *)(a1->f0x358_64)), a1->f0x360_8);
        v4 = (struct class_14655f2f0 *)sub_141289110(local_e0, local_dc);
        *(uint32_u *)local_f8 = 0;
        v5 = (struct s_142b5c740_33 *)a1->f0x358_64;
        v6 = (struct s_142b5c740_36 *)sub_1415a2710(((struct s_140852bc0_43 *)(v5)), a1->f0x360_8);
        if (v6 != NULL) {
            v7 = (void *)v6->f0x38_64;
            if (v7 != NULL) {
                v8 = *(uint32_u *)v7;
                if (v8 != 0) {
                    *(uint32_u *)local_f8 = v8;
                    v9 = v8;
                    goto L_b24;
                }
            }
        }
        v10 = (void *)v5->f0x2f0_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            VCALL(v10, 8)(v10, local_f8);
            v9 = *(uint32_u *)local_f8;
        }
    L_b24:
        v11 = ((uint64_t)(sub_14305f060(v9)));
        v12 = sub_142b5d000(a1, v1, v3, v4, v11);
        return v12;
    }
    v13 = (struct s_142b5c740_34 *)a1->f0x18_64;
    if (v13 == NULL || (v13->f0xd0_32 & 0x7ff) != 322) {
        return 0;
    }
    v14 = (struct s_142b5c740_35 *)sub_1408fea70(((struct s_1408fea70_0 *)(v13->f0x238_64)));
    if (v14 == NULL) {
        return 0;
    }
    *(uint128_t *)local_f8 = 0;
    local_d8 = u128(0x3f80000000000000, 0x0);
    v15 = (void *)sub_1408fe800(v14->f0x290_32, v14->f0x2a8_8);
    sub_141650f60(((void *)(a1->f0x348_64)), v15, local_f8, &local_d8);
    v16 = a2 + a1->f0x4f4_f32;
    a1->f0x4f4_f32 = v16;
    v17 = sub_144efd450(v1->f0x9c_32);
    if (v17 == 0 || *(uint8_t *)(v17 + 332) == 0) {
        return 0;
    }
    v18 = a1->f0x4f8_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rcpps(v19);
    v21 = local_d8;
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    v23 = v_fmul32x4(v22, v21);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0), v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
    v26 = v_fmul32x4(v25, v22);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v28), v28, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v33);
    v35 = rcpps(v34);
    v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_fmul32x4(v38, v38);
    v41 = v_fmuladd32x4(v_fmul32x4(v37, v_fmul32x4(v40, v40)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
    v42 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v30), v_select32x4(v_fcmp_olt32x4(v42, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fadd32x4(v41, v_select32x4(v_fcmp_olt32x4(v33, v42), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v39, 0, 4, 1, 5));
    v45 = v_fmuladd32x4(v39, v_fsub32x4(*(uint128_t *)local_f8, v43), v43);
    v46 = v_fround_rne32x4(v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v47 = v_fmuladd32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v44);
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = rcpps(v33);
    v51 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v46) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v49, v47), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
    v52 = (uint32_t)v51;
    v53 = v_fmuladd32x4(v25, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v22));
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_select32x4(v_fcmp_oeq32x4(v33, v42), v22, v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)));
    v59 = (void *)(v17 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, *(uint128_u *)v59)) & 7) != 0) {
        *(uint128_t *)v59 = v45;
        v60 = (void *)(v17 + 340);
        *(uint8_t *)v60 = *(uint8_t *)v60 | 2;
    }
    v61 = (void *)(v17 + 96);
    if ((v_fcmp_une32x4(v58, *(uint128_u *)v61) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v61 = v58;
        v62 = (void *)(v17 + 340);
        *(uint8_t *)v62 = *(uint8_t *)v62 | 2;
    }
    return 0;
}

void sub_142b5cd20(struct class_146331a40 *a1, uint8_t a2)
{
    float v1, v8;
    uint128_t v2, v10;
    struct s_1414727a0_0 *v3;
    uint8_t v4, v9;
    struct s_142b5cd20_32 *v5, *v7;
    struct s_142fcbd80_0 *v6;
    struct s_141fed1c0_1 *v11;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0xbf800000;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x3cffc433, &local_2c, 0) == 0) {
            return;
        }
        v1 = as_f32(local_2c);
        if (0.0f > v1) {
            return;
        }
        v2 = (uint128_t)as_u32(v1);
    } else {
        v2 = 0x3f800000;
    }
    v3 = (struct s_1414727a0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1414727a0(v3) == 0) {
        return;
    }
    v4 = (uint8_t)sub_141fed170(v3);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = (struct s_142b5cd20_32 *)a1->f0x358_64;
        if (v5 == NULL) {
            return;
        }
        if (!(v5->f0x300_f32 >= 0.0f)) {
            return;
        }
    }
    local_30 = 0x3e800000;
    local_34 = 0x3f400000;
    v6 = (struct s_142fcbd80_0 *)sub_1402019d0(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0xe8c7784);
    if (v6 != NULL) {
        sub_142fcbd80(v6, &local_30, &local_34);
    }
    v7 = (struct s_142b5cd20_32 *)a1->f0x358_64;
    if (v7 == NULL) {
        if (v4 == 0) {
            return;
        }
    } else {
        v8 = v7->f0x300_f32;
        v9 = !(v8 >= 0.0f);
        if (__builtin_expect(!!(v8 >= 0.0f), 0)) {
            v10 = (uint128_t)as_u32(v8);
        } else {
            v10 = 0xbf800000;
        }
        if ((v9 & v4) == 0) goto L_b19;
    }
    v11 = (struct s_141fed1c0_1 *)a1->f0x340_64;
    if (v11 == NULL) {
        return;
    }
    v10 = sub_141fed1c0(((struct s_1400016d0_33 *)(v3)), v11);
L_b19:
    if (!(as_f32((uint32_t)v10) >= 0.0f)) {
        return;
    }
    sub_141a0f8e0(v3, a1->f0x4fc_32, v10, v2, local_30, local_34);
    return;
}

void sub_142b5cea0(struct class_146331a40 *a1)
{
    struct s_142b5cea0_32 *v1;
    uint8_t v2;
    struct s_142b5cea0_34 *v3;
    struct s_140dd1dd0_3 *v4;
    void *v5;
    struct s_142b5cea0_33 *v6;

    if ((uint8_t)sub_142b5c130(a1) == 0) {
        return;
    }
    v1 = (struct s_142b5cea0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    if (!(v2 == 3)) {
        if (v2 != 4) {
            return;
        }
        if ((a1->f0x33c_8 & 0x20) == 0) {
            v5 = (void *)sub_1450bb780(v1->f0x9c_32);
            VCALL(v5, 59)(v5, 0, 0, 0);
        }
        v6 = (struct s_142b5cea0_33 *)v1->f0x38_64;
        if (v6 != NULL) {
            v6->f0x18_8 = v6->f0x18_8 & 0xbf;
        }
    } else {
        v3 = (struct s_142b5cea0_34 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_140dd1dd0_3 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31();
            if (v4 != NULL) {
                ((struct class_146535450 *)((struct class_146535450 *)v3))->vf59(0, 3, v4);
            }
            v3->f0x237_8 = v3->f0x237_8 & 0xef;
        }
    }
    return;
}

int32_t sub_142b5cf50(struct s_142b5cf50_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    struct s_140a0ae50_0 *v3;
    struct s_142db6d20_2 *v4;
    struct s_1413144c0_0 *v5;
    struct s_143039a60_0 *v6;
    void *v7;

    v1 = a1->f0x33c_32;
    if (__builtin_expect(!!((int16_t)v1 < 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x33c_32 = v1 | 0x8000;
        v3 = (struct s_140a0ae50_0 *)a1->f0x340_64;
        v4 = (struct s_142db6d20_2 *)a1->f0x10_64;
        if (__builtin_expect(!!(((v4 == NULL) | (v3 == NULL)) == 0), 1)) {
            v5 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
            v6 = (struct s_143039a60_0 *)sub_1413144c0(v5, v4, ((struct s_140754e20_0 *)(a1->f0x348_64)), v3);
            v7 = (void *)a1->f0x358_64;
            return sub_141ff0860(v3, v4, ((uint64_t)(sub_143039a60(v6, *(uint32_u *)(v7 != NULL ? (uint64_t)v7 + 864 : (uint64_t)&g_14671a1d0)))));
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_142b5d000(struct class_146331a40 *a1, struct s_140b07760_0 *a2, struct s_140de9ed0_0 *a3, struct class_14655f2f0 *a4, uint64_t a5)
{
    uint16_t v1, v56;
    float v2, v72;
    uint128_t v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    struct class_14655f2f0 *v8;
    struct s_142b5d000_32 *v9;
    uint32_t v10, v55;
    uint64_t v11, v22, v23, v40, v67, v73, v88;
    struct s_142b5d000_34 *v41;
    void *v42, *v75;
    struct s_142b5d000_33 *v74;
    uint32_t local_370;
    uint8_t local_36c[4];
    uint8_t local_368[64];
    uint128_t local_328;
    uint8_t local_318[64];
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint8_t local_288[64];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    if (a4 == NULL) {
        return 0;
    }
    v1 = a1->f0x33c_32;
    if (__builtin_expect(!!(!((v1 >> 8) & 1)), 1)) {
        local_370 = 0xbf800000;
        if (__builtin_expect(!!((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x3cffc433, &local_370, 0) == 0), 0)) {
            return 0;
        }
        v2 = as_f32(local_370);
        if (0.0f > v2) {
            return 0;
        }
        if ((v1 >> 12) & 1) {
            local_370 = 0x3f800000;
            v3 = 0x3f800000;
        } else {
            v3 = (uint128_t)as_u32(v2);
        }
        if ((uint8_t)sub_142b5da80(a4) != 0 && (a1->f0x338_8 & 4) == 0) {
            sub_142b5db10(((struct s_142b5db10_0 *)(((char *)((void *)a1)) + 880)), local_2d8);
            v4 = *(uint128_t *)local_2d8;
            v5 = *(uint128_t *)&local_2d8[16];
            v7 = *(uint128_t *)&local_2d8[48];
            v6 = *(uint128_t *)&local_2d8[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0) & v_fcmp_oeq32x4(v7, 0) & (v_fcmp_oeq32x4(v5, 0) & v_fcmp_oeq32x4(v4, 0))) & 7) == 0) {
                return 0;
            }
            v8 = (struct class_14655f2f0 *)a5;
            v9 = (struct s_142b5d000_32 *)a1->f0x358_64;
            if (v9 == NULL || v9->f0x28_32 != 0) {
                *(v256_u *)local_288 = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_288 = 0x3f800000;
                *(uint32_u *)&local_288[20] = 0x3f800000;
                *(uint32_u *)&local_288[40] = 0x3f800000;
                sub_142b5de70(local_288, local_2d8, a4, v3);
                *(v256_u *)local_318 = v256(0, 0, 0, 0);
                *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_318 = 0x3f800000;
                *(uint32_u *)&local_318[20] = 0x3f800000;
                *(uint32_u *)&local_318[40] = 0x3f800000;
                sub_142b4f4d0(local_318, a3, v8, v3);
                *(v256_u *)local_368 = v256(0, 0, 0, 0);
                *(v256_u *)&local_368[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_368 = 0x3f800000;
                *(uint32_u *)&local_368[20] = 0x3f800000;
                *(uint32_u *)&local_368[40] = 0x3f800000;
                sub_142b5a7e0(local_368, local_318, a4, v3);
                v10 = a1->f0x33c_32;
                if ((v10 >> 11) & 1) {
                    v11 = v10;
                } else {
                    *(v256_u *)local_138 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_138 = 0x3f800000;
                    *(uint32_u *)&local_138[20] = 0x3f800000;
                    *(uint32_u *)&local_138[40] = 0x3f800000;
                    sub_141b93fe0(a4, local_138);
                    v12 = *(uint128_t *)local_318;
                    v13 = *(uint32_u *)&local_138[16];
                    v14 = *(uint128_t *)&local_318[16];
                    v15 = *(uint32_u *)&local_138[20];
                    v16 = *(uint128_t *)&local_318[32];
                    v17 = *(uint32_u *)&local_138[24];
                    v19 = *(uint32_u *)&local_138[56];
                    v18 = *(uint32_u *)&local_138[48];
                    v20 = v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_318[48]);
                    v21 = *(uint32_u *)&local_138[52];
                    local_208 = v5;
                    local_218 = v7;
                    local_1f8 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20));
                    local_1e8 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
                    sub_142b5dc40(a1, &local_1e8, &local_1f8, &local_208, ((uint64_t)(&local_218)));
                    v11 = a1->f0x33c_32;
                }
                if (__builtin_expect(!!((v11 >> 11) & 1), 0)) {
                    v22 = (uint64_t)local_368;
                    v23 = sub_142b5dfa0(v11, a2, ((struct s_140103c40_33 *)(v22)));
                    return v23;
                }
                *(uint128_t *)local_e8 = 0;
                local_328 = 0;
                sub_142b4eaa0(local_e8, &local_328, ((struct s_142b4eaa0_2 *)(a4)));
                v24 = *(uint128_t *)local_e8;
                v25 = (uint32_t)v3;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                if (__builtin_expect(!!((~v_fcmp_ole32x4(v26, v24) & v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) == 0), 1)) {
                    v11 = a1->f0x33c_32;
                    v22 = (uint64_t)local_288;
                    v23 = sub_142b5dfa0(v11, a2, ((struct s_140103c40_33 *)(v22)));
                    return v23;
                }
                v27 = local_328;
                if ((v_fcmp_ole32x4(v26, v27) & v_fcmp_ole32x4(v24, v26)) != 0) {
                    *(v256_u *)local_138 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_138 = 0x3f800000;
                    *(uint32_u *)&local_138[20] = 0x3f800000;
                    *(uint32_u *)&local_138[40] = 0x3f800000;
                    local_238 = v27;
                    local_228 = v24;
                    local_248 = v26;
                    sub_142b4ede0(local_138, ((struct s_1401ec2b0_35 *)(local_288)), ((struct s_14029a420_1 *)(local_368)), &local_228, ((uint64_t)(&local_238)), ((uint64_t)(&local_248)));
                    v11 = a1->f0x33c_32;
                    v22 = (uint64_t)local_138;
                    v23 = sub_142b5dfa0(v11, a2, ((struct s_140103c40_33 *)(v22)));
                    return v23;
                }
                v11 = a1->f0x33c_32;
                v22 = (uint64_t)local_368;
                v23 = sub_142b5dfa0(v11, a2, ((struct s_140103c40_33 *)(v22)));
                return v23;
            }
            *(v256_u *)local_288 = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_288 = 0x3f800000;
            *(uint32_u *)&local_288[20] = 0x3f800000;
            *(uint32_u *)&local_288[40] = 0x3f800000;
            sub_140e569f0(a4, 0.0, v3, local_288, 1);
            v28 = *(uint32_u *)local_288;
            v29 = *(uint32_u *)&local_288[4];
            v30 = *(uint32_u *)&local_288[8];
            v31 = *(uint32_u *)&local_288[36];
            v32 = *(uint32_u *)&local_288[40];
            v33 = *(uint32_u *)&local_288[48];
            v34 = *(uint32_u *)&local_288[24];
            v35 = *(uint32_u *)&local_288[16];
            v36 = *(uint32_u *)&local_288[20];
            *(uint128_t *)local_318 = v_fmuladd32x4(v6, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v37 = *(uint32_u *)&local_288[32];
            *(uint128_t *)&local_318[16] = v_fmuladd32x4(v6, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
            v38 = *(uint32_u *)&local_288[56];
            v39 = *(uint32_u *)&local_288[52];
            *(uint128_t *)&local_318[32] = v_fmuladd32x4(v6, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
            *(uint128_t *)&local_318[48] = v_fmuladd32x4(v6, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v7)));
            v40 = ((uint64_t)(sub_141314260(a2)));
            if (v40 == 0) {
                return 0;
            }
            v41 = (struct s_142b5d000_34 *)sub_140aa00c0(a2);
            v42 = (void *)sub_1408fe800(v41->f0x40_32, v41->f0x58_8);
            if (v42 == NULL) {
                return 0;
            }
            local_328 = 0;
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
            sub_140de9ed0(a3, v40, v42, &local_328, ((uint64_t)(local_f8)), ((uint64_t)(local_36c)));
            v43 = *(uint128_t *)local_f8;
            v44 = *(uint32_u *)&local_f8[12];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = local_328;
            v47 = v_fadd32x4(v43, v43);
            v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
            v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v52 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v45));
            v53 = v_fmuladd32x4(v_fneg32x4(v45), v51, v_fmul32x4(v48, v47));
            v54 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_368 = v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_368[16] = v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_368[32] = v_shuffle32x4(v54, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_368[48] = v46;
            v55 = a1->f0x33c_32;
            if ((v55 >> 11) & 1) {
                v56 = v55;
            } else {
                *(v256_u *)local_138 = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_138 = 0x3f800000;
                *(uint32_u *)&local_138[20] = 0x3f800000;
                *(uint32_u *)&local_138[40] = 0x3f800000;
                sub_142b4f4d0(local_138, a3, v8, v3);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_e8 = 0x3f800000;
                *(uint32_u *)&local_e8[20] = 0x3f800000;
                *(uint32_u *)&local_e8[40] = 0x3f800000;
                sub_141b93fe0(a4, local_e8);
                v57 = *(uint128_t *)local_138;
                v58 = *(uint32_u *)&local_e8[16];
                v59 = *(uint128_t *)&local_138[16];
                v60 = *(uint32_u *)&local_e8[20];
                v61 = *(uint128_t *)&local_138[32];
                v62 = *(uint32_u *)&local_e8[24];
                v63 = *(uint32_u *)&local_e8[48];
                v64 = *(uint32_u *)&local_e8[56];
                v65 = v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_138[48]);
                v66 = *(uint32_u *)&local_e8[52];
                local_198 = v5;
                local_1a8 = v7;
                local_188 = v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65));
                local_178 = v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                sub_142b5dc40(a1, &local_178, &local_188, &local_198, ((uint64_t)(&local_1a8)));
                v56 = a1->f0x33c_32;
            }
            if ((v56 >> 11) & 1) {
                v67 = (uint64_t)local_368;
                v23 = sub_142b4d430(a2, ((struct s_140103c40_33 *)(v67)));
                return v23;
            }
            *(uint128_t *)local_e8 = 0;
            local_298 = 0;
            sub_142b4eaa0(local_e8, &local_298, ((struct s_142b4eaa0_2 *)(a4)));
            v68 = *(uint128_t *)local_e8;
            v69 = (uint32_t)v3;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            if (__builtin_expect(!!((~v_fcmp_ole32x4(v70, v68) & v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) == 0), 1)) {
                v67 = (uint64_t)local_318;
                v23 = sub_142b4d430(a2, ((struct s_140103c40_33 *)(v67)));
                return v23;
            }
            v71 = local_298;
            if (__builtin_expect(!!((v_fcmp_ole32x4(v70, v71) & v_fcmp_ole32x4(v68, v70)) != 0), 0)) {
                *(v256_u *)local_138 = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_138 = 0x3f800000;
                *(uint32_u *)&local_138[20] = 0x3f800000;
                *(uint32_u *)&local_138[40] = 0x3f800000;
                local_1c8 = v71;
                local_1b8 = v68;
                local_1d8 = v70;
                sub_142b4ede0(local_138, ((struct s_1401ec2b0_35 *)(local_318)), ((struct s_14029a420_1 *)(local_368)), &local_1b8, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)));
                v67 = (uint64_t)local_138;
                v23 = sub_142b4d430(a2, ((struct s_140103c40_33 *)(v67)));
                return v23;
            }
            v67 = (uint64_t)local_368;
            v23 = sub_142b4d430(a2, ((struct s_140103c40_33 *)(v67)));
            return v23;
        }
        if (!(as_f32((uint32_t)v3) > 0.1f) || !(0.4f > as_f32((uint32_t)v3))) {
            if (!(as_f32((uint32_t)v3) >= 0.4f)) {
                v72 = 0.0f;
            } else {
                v72 = 1.0f;
            }
        } else {
            v72 = f32_fma(as_f32((uint32_t)v3), 3.3333333f, -0.33333334f);
            if (!(1.0f > v72)) {
                v72 = 1.0f;
            }
        }
        v73 = ((uint64_t)(sub_141314260(a2)));
        v74 = (struct s_142b5d000_33 *)sub_140aa00c0(a2);
        v75 = (void *)sub_1408fe800(v74->f0x40_32, v74->f0x58_8);
        *(uint128_t *)local_318 = 0;
        *(uint64_u *)local_368 = 0;
        *(uint64_u *)&local_368[8] = 0x3f80000000000000;
        sub_141650f60(((void *)(v73)), v75, local_318, local_368);
        v76 = *(uint128_t *)local_368;
        v77 = *(uint32_u *)&local_368[12];
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = *(uint128_t *)local_318;
        v80 = v_fadd32x4(v76, v76);
        v81 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v83 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
        v84 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
        v85 = v_fmuladd32x4(v82, v80, v_fmul32x4(v83, v78));
        v86 = v_fmuladd32x4(v_fneg32x4(v78), v84, v_fmul32x4(v81, v80));
        v87 = v_fmuladd32x4(v_fneg32x4(v84), v82, v_fneg32x4(v_fmuladd32x4(v81, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_2d8 = v_shuffle32x4(v86, v_shuffle32x4(v87, v85, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v85, v_shuffle32x4(v86, v87, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v87, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2d8[48] = v79;
        if (0.0f >= v72) {
            v88 = (uint64_t)a1 + 1056;
        } else if (v72 >= 1.0f) {
            v88 = (uint64_t)local_2d8;
        } else {
            *(v256_u *)local_288 = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_288 = 0x3f800000;
            *(uint32_u *)&local_288[20] = 0x3f800000;
            *(uint32_u *)&local_288[40] = 0x3f800000;
            local_158 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_148 = 0;
            local_168 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
            sub_142b4ede0(local_288, ((struct s_1401ec2b0_35 *)(((char *)((void *)a1)) + 1056)), ((struct s_14029a420_1 *)(local_2d8)), &local_148, ((uint64_t)(&local_158)), ((uint64_t)(&local_168)));
            v88 = (uint64_t)local_288;
        }
        v23 = sub_142b4d210(a2, ((struct s_140118050_0 *)(v88)));
        return v23;
    }
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2d8 = 0x3f800000;
    *(uint32_u *)&local_2d8[20] = 0x3f800000;
    *(uint32_u *)&local_2d8[40] = 0x3f800000;
    sub_142b4d210(a2, ((struct s_140118050_0 *)(local_2d8)));
    return 0;
}

int8_t sub_142b5da80(struct class_14655f2f0 *a1)
{
    uint8_t v1;
    int32_t v2;
    struct s_142b5da80_32 *v3;
    uint64_t v4;
    uint8_t local_38[44];

    if (*(uint8_t *)&g_147bdc058 != 0) {
        v1 = 1;
    } else {
        *(uint64_u *)local_38 = a1->f0x40_64;
        *(uint64_u *)&local_38[8] = 0xffffffff;
        *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[32] = 0x3f80000000000000;
        *(uint32_u *)&local_38[40] = 0x5b76264c;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_38)));
        v2 = *(uint32_u *)&local_38[8];
        if (v2 < *(int32_u *)&local_38[16]) {
            v1 = 0;
        } else {
            v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_38));
            if (__builtin_expect(!!(v2 >= (int32_t)(v3->f0x1c_32 & 0x7fffffff)), 0)) {
                v1 = 0;
            } else {
                v4 = v3->f0x20_64;
                v1 = (v4 != 0xffffffffffffffe0 - (uint64_t)v3) & (v4 != 1);
            }
        }
    }
    return v1;
}

void sub_142b5db10(struct s_142b5db10_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_142b5dff0(a1, a2); return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 96);
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = *(uint128_t *)(((char *)(v1)) + 64);
    v5 = *(uint128_t *)(((char *)(v1)) + 80);
    v6 = a1->f0x14_32;
    v7 = a1->f0x18_32;
    v8 = a1->f0x28_32;
    v9 = a1->f0x38_32;
    v10 = a1->f0x48_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = a1->f0x10_32;
    v13 = a1->f0x20_32;
    v14 = a1->f0x24_32;
    v15 = a1->f0x30_32;
    v16 = a1->f0x34_32;
    v17 = a1->f0x40_32;
    v18 = a1->f0x44_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4)));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3))));
    return;
}

void sub_142b5dc40(struct class_146331a40 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;

    v1 = *(float_u *)&g_147bdc05c;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a5);
    v3 = (uint128_t)as_u32(v1 * v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v6 = *(uint32_u *)&g_147bdc060;
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = *(uint128_t *)a2;
            v7 = *(uint128_t *)a4;
            v9 = *(uint128_u *)&g_147bdc060;
            if ((uint8_t)sub_142b5dfc0(((struct s_142b5b940_35 *)(a1->f0x358_64))) == 0) {
                return;
            }
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v15 = rsqrtps(v14);
            v16 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
            v21 = rsqrtps(v20);
            v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
            v23 = v_fmul32x4(v18, v18);
            v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if ((v_fcmp_ugt32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v22))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
    }
    a1->f0x33d_8 = a1->f0x33d_8 | 8;
    return;
}

void sub_142b5de70(void *a1, void *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_88[64];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    sub_140e569f0(a3, 0.0, a4, local_88, 1);
    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)local_88;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint32_u *)&local_88[4];
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = *(uint32_u *)&local_88[8];
    v7 = *(uint32_u *)&local_88[24];
    v8 = *(uint32_u *)&local_88[40];
    v9 = *(uint32_u *)&local_88[56];
    v10 = *(uint32_u *)&local_88[16];
    v11 = *(uint32_u *)&local_88[20];
    v12 = *(uint32_u *)&local_88[32];
    v13 = *(uint32_u *)&local_88[36];
    v14 = *(uint32_u *)&local_88[48];
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48));
    v16 = *(uint32_u *)&local_88[52];
    *(uint128_t *)a1 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    return;
}

int32_t sub_142b5dfa0(uint8_t a1, struct s_142b4d430_0 *a2, struct s_142b4d430_1 *a3)
{
    if ((((a1 & 0x40) == 0) & *(uint8_t *)&g_147bdc069) != 1) {
        return sub_142b4d430(a2, a3);
    }
    return sub_142b4d760(a2, a3);
}

int8_t sub_142b5dfc0(struct s_142b5dfc0_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x28_32 != 0 && (a1->f0x3b6_8 & 4) == 0) {
            return *(float_u *)&g_147bdc064 > 0.0f;
        }
    }
    return 0;
}

void sub_142b5dff0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a1)) + 16);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a1)) + 48);
    *(v256_u *)a2 = v1;
    return;
}

int32_t sub_142b5e010(struct class_146331a40 *a1, struct s_142b4f4d0_1 *a2, struct class_14655f2f0 *a3, struct class_14655f2f0 *a4, uint32_t a5)
{
    float v1;
    bool v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219;
    int32_t v4;
    void *v5;
    struct class_146331a40 *v52;
    uint32_t v53;
    uint16_t v54;
    struct class_146331a40 *v64;
    struct class_1463cbb20 *v67;
    uint64_t v128, v144, v203, v204, v205;
    struct class_146331a40 *v134;
    struct s_142b5efd0_0 *v145;
    uint64_t local_388;
    uint8_t local_37c[52];
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint8_t local_2b8[64];
    uint8_t local_278[79];
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a3 == NULL) {
        return 0;
    }
    if (((uint32_t)a1->f0x33c_16 & 0x180) != 0) {
        return 0;
    }
    v1 = as_f32(a5);
    *(float_u *)local_37c = v1;
    v2 = !(0.0f > v1);
    if (v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x3cffc433, local_37c, 0);
        v3 = *(uint32_u *)local_37c;
    }
    if (0.0f > as_f32((uint32_t)v3)) {
        return 0;
    }
    v4 = *(uint32_u *)&g_148562620;
    if (!v2 && v4 > 0) {
        return 0;
    }
    local_388 = (uint64_t)a1;
    if ((uint8_t)sub_142b5da80(a3) == 0) {
        return 0;
    }
    v5 = (void *)(local_388 + 960);
    sub_144fde390(((struct s_140380920_0 *)(v5)), local_278, 0);
    v6 = *(uint128_t *)local_278;
    v7 = *(uint32_u *)&local_278[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_278[16];
    v10 = *(uint128_t *)&local_278[32];
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v20 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v21 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v9);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0) & v_fcmp_oeq32x4(v21, 0) & (v_fcmp_oeq32x4(v19, 0) & v_fcmp_oeq32x4(v23, 0))) & 7) == 0), 0)) {
        return 0;
    }
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    sub_141b93fe0(a3, local_128);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_168 = 0x3f800000;
    *(uint32_u *)&local_168[20] = 0x3f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    sub_140e569f0(a3, 0.0, v3, local_168, 1);
    v24 = *(uint128_t *)local_128;
    v25 = *(uint32_u *)local_168;
    v26 = *(uint128_t *)&local_128[16];
    v27 = *(uint32_u *)&local_168[4];
    v28 = *(uint128_t *)&local_128[32];
    v29 = *(uint32_u *)&local_168[8];
    v30 = *(uint128_t *)&local_128[48];
    v31 = *(uint32_u *)&local_168[16];
    v32 = *(uint32_u *)&local_168[20];
    v33 = *(uint32_u *)&local_168[32];
    v34 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    v35 = *(uint32_u *)&local_168[24];
    v36 = *(uint32_u *)&local_168[36];
    v37 = *(uint32_u *)&local_168[48];
    v38 = v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v39 = *(uint32_u *)&local_168[40];
    v40 = *(uint32_u *)&local_168[52];
    v41 = v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v42 = *(uint32_u *)&local_168[56];
    v43 = v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
    v44 = (uint32_t)v34;
    v45 = (uint32_t)v38;
    v46 = (uint32_t)v41;
    *(uint128_t *)local_2b8 = v_fmuladd32x4(v19, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v47 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
    *(uint128_t *)&local_37c[20] = v47;
    *(uint128_t *)&local_2b8[16] = v_fmuladd32x4(v19, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v48 = (uint32_t)v43;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
    *(uint128_t *)&local_37c[36] = v50;
    *(uint128_t *)&local_37c[4] = v49;
    *(uint128_t *)&local_2b8[32] = v_fmuladd32x4(v19, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_228 = 0x3f800000;
    *(uint32_u *)&local_228[20] = 0x3f800000;
    *(uint32_u *)&local_228[40] = 0x3f800000;
    *(uint128_t *)&local_2b8[48] = v_fmuladd32x4(v50, v19, v_fmuladd32x4(v47, v21, v_fmuladd32x4(v49, v20, v23)));
    sub_142b4f4d0(local_228, a2, a4, v3);
    v51 = *(uint32_u *)local_37c;
    *(v256_u *)local_338 = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_338 = 0x3f800000;
    *(uint32_u *)&local_338[20] = 0x3f800000;
    *(uint32_u *)&local_338[40] = 0x3f800000;
    sub_142b5a7e0(local_338, local_228, a3, v51);
    v52 = (struct class_146331a40 *)local_388;
    v53 = v52->f0x33c_32;
    if ((v53 >> 11) & 1) {
        v54 = v53;
    } else {
        *(v256_u *)local_278 = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_278 = 0x3f800000;
        *(uint32_u *)&local_278[20] = 0x3f800000;
        *(uint32_u *)&local_278[40] = 0x3f800000;
        sub_142b5db10(((struct s_142b5db10_0 *)(((char *)((void *)v52)) + 880)), local_278);
        v55 = *(uint128_t *)&local_278[16];
        v56 = *(uint128_t *)&local_278[48];
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_278[32]) & v_fcmp_oeq32x4(v56, 0) & (v_fcmp_oeq32x4(v55, 0) & v_fcmp_oeq32x4(0, *(uint128_u *)local_278))) & 7) == 0), 1)) {
            v54 = v53;
            v52 = (struct class_146331a40 *)local_388;
        } else {
            v57 = *(uint128_t *)local_228;
            v58 = *(uint128_t *)&local_228[16];
            v59 = (uint32_t)v30;
            v60 = (uint32_t)v26;
            v61 = *(uint128_t *)&local_228[32];
            v62 = v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_228[48]);
            local_1a8 = v55;
            local_1b8 = v56;
            local_198 = v_fmuladd32x4(v61, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v62));
            local_188 = v_fmuladd32x4(v61, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
            sub_142b5dc40(((struct class_146331a40 *)(local_388)), &local_188, &local_198, &local_1a8, ((uint64_t)(&local_1b8)));
            v52 = (struct class_146331a40 *)local_388;
            v54 = v52->f0x33c_32;
        }
    }
    if (__builtin_expect(!!(!((v54 >> 11) & 1)), 0)) {
        local_178 = 0;
        local_348 = 0;
        sub_142b4eaa0(&local_178, &local_348, ((struct s_142b4eaa0_2 *)(a3)));
        v63 = local_178;
        v64 = (struct class_146331a40 *)local_388;
        v65 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v66 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v67 = (struct class_1463cbb20 *)v64->f0x4e0_64;
        v68 = v_fcmp_ole32x4(v65, v63);
        if ((~v68 & v66) != 0) {
            v69 = local_348;
            v70 = v_fcmp_ole32x4(v63, v65);
            if (__builtin_expect(!!((v_fcmp_ole32x4(v65, v69) & v70) != 0), 0)) {
                *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_2f8 = 0x3f800000;
                *(uint32_u *)&local_2f8[20] = 0x3f800000;
                *(uint32_u *)&local_2f8[40] = 0x3f800000;
                local_1d8 = v69;
                local_1c8 = v63;
                local_1e8 = v65;
                sub_142b4ede0(local_2f8, ((struct s_1401ec2b0_35 *)(local_2b8)), ((struct s_14029a420_1 *)(local_338)), &local_1c8, ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)));
                if (v67 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))v67->vt->vf3)(v67, local_2b8, local_338, &local_1c8)   != 0) {
                        v71 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                        v72 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                        v73 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                        v74 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                        v75 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                        v76 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                        v77 = *(uint128_t *)local_2f8;
                        v78 = *(uint128_t *)&local_2f8[16];
                        v79 = v_fmuladd32x4(v_fneg32x4(v74), v73, v_fmul32x4(v71, v72));
                        v80 = v_fmuladd32x4(v_fneg32x4(v76), v72, v_fmul32x4(v74, v75));
                        v81 = v_fmuladd32x4(v_fneg32x4(v71), v75, v_fmul32x4(v76, v73));
                        v82 = v_shuffle32x4(v_fmul32x4(v41, v79), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
                        v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v86 = rcpps(v85);
                        v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86);
                        v88 = v_shuffle32x4(v80, v79, 0, 4, 1, 5);
                        v89 = v_shuffle32x4(v_shuffle32x4(v80, v79, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v90 = v_shuffle32x4(v88, v84, 0, 4, 1, 5);
                        v91 = v_shuffle32x4(v88, v84, 2, 6, 3, 7);
                        v92 = v_fmul32x4(v87, v90);
                        v93 = v_fmul32x4(v87, v91);
                        v94 = v_fmul32x4(v87, v89);
                        v95 = (uint32_t)v92;
                        v96 = v_fmul32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), *(uint128_t *)&local_37c[36], v_fneg32x4(v_fmuladd32x4(v91, *(uint128_t *)&local_37c[20], v_fmul32x4(v90, *(uint128_u *)&local_37c[4])))));
                        v97 = *(uint128_t *)&local_2f8[32];
                        v98 = v_fmuladd32x4(v97, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
                        v99 = (uint32_t)v93;
                        v100 = (uint32_t)v94;
                        v101 = v_fmuladd32x4(v97, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
                        v102 = (uint32_t)v96;
                        v103 = v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                        v104 = v_shuffle32x4(v_shuffle32x4(v98, v101, 4, 5, 2, 3), v103, 0, 5, 2, 3);
                        v105 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
                        v106 = v_shuffle32x4(v104, v104, 1, 2, 4, 4);
                        v107 = v_fmuladd32x4(v97, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)&local_2f8[48])));
                        v108 = v_shuffle32x4(v103, v_shuffle32x4(v98, v101, 0, 5, 2, 3), 4, 5, 2, 3);
                        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 6), v_shuffle32x4(v108, v108, 1, 2, 4, 5));
                        v110 = v_fadd32x4(v109, v_shuffle32x4(v108, v108, 0, 1, 6, 4));
                        v111 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v108, v109), v110, 0, 1, 2, 7));
                        v112 = (uint32_t)v_fcmp_olt32x4(0, v110);
                        v113 = rsqrtps(v111);
                        v114 = v_shuffle32x4(v_shuffle32x4(v101, v103, 4, 5, 2, 3), v98, 2, 0, 5, 4);
                        v115 = v_fadd32x4(v114, v106);
                        v116 = v_fsub32x4(v114, v106);
                        v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v118 = v_shuffle32x4(v115, v116, 4, 1, 2, 3);
                        v119 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
                        v120 = (uint32_t)v117;
                        v121 = v_shuffle32x4(v101, v101, 1, 1, 5, 5);
                        v122 = (uint32_t)v98;
                        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                        *(uint128_t *)local_278 = v_select32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_shuffle32x4(v116, v111, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v105) & v_fcmp_olt32x4(v121, v105), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v115, v116, 1, 0, 6, 6), v111, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v123, v121), v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v119, v119, 1, 2), v111, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v118, v118, 0, 2, 5, 4), v111, 4, 1, 2, 3)))));
                        v124 = v_fmuladd32x4(v103, v103, v_fmuladd32x4(v98, v98, v_fmul32x4(v101, v101)));
                        v125 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v126 = rsqrtps(v124);
                        v127 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v125, v125), v107));
                        v128 = v_truncsats32to16x4(v_ftosi_rtz32x4(v127));
                        *(uint128_t *)&local_278[16] = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), v107), 4, 5, 2, 3), ((uint128_t)v128 << 64) | v128, 0, 1, 2, 4);
                        *(uint128_t *)&local_278[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v124);
                        *(uint128_t *)&local_278[48] = 0;
                        *(uint32_u *)&local_278[64] = 0x1ffff;
                        *(uint64_u *)&local_278[68] = 0;
                        *(uint16_u *)&local_278[76] = 255;
                        *(uint8_t *)&local_278[78] = 0;
                        sub_1453b2ce0(local_278);
                        sub_1403813a0(((struct s_14008e810_0 *)(v67)), ((struct s_1403823f0_1 *)(local_278)));
                        sub_140821290(((struct s_14008e810_0 *)(v67)));
                        if ((uint8_t)sub_1430cc110(((struct s_14008e810_0 *)(v67))) != 0) {
                            v129 = *(uint128_t *)(((char *)((void *)v67)) + 704);
                            v130 = v67->f0x2cc_32;
                            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                            v132 = *(uint128_t *)(((char *)((void *)v67)) + 736);
                            v133 = *(uint128_t *)(((char *)((void *)v67)) + 720);
                            v134 = (struct class_146331a40 *)local_388;
                            v135 = v_fadd32x4(v129, v129);
                            v136 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                            v137 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
                            v138 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                            v139 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                            v140 = v_fmuladd32x4(v137, v135, v_fmul32x4(v138, v131));
                            v141 = v_fmuladd32x4(v_fneg32x4(v131), v139, v_fmul32x4(v136, v135));
                            v142 = v_fmuladd32x4(v_fneg32x4(v139), v137, v_fneg32x4(v_fmuladd32x4(v136, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            *(uint128_t *)local_278 = v_fmul32x4(v_shuffle32x4(v141, v_shuffle32x4(v142, v140, 0, 5, 2, 3), 4, 5, 2, 3), v132);
                            *(uint128_t *)&local_278[16] = v_fmul32x4(v_shuffle32x4(v140, v_shuffle32x4(v141, v142, 0, 5, 2, 3), 4, 5, 2, 3), v132);
                            *(uint128_t *)&local_278[32] = v_fmul32x4(v_shuffle32x4(v142, v_shuffle32x4(v140, v141, 0, 5, 2, 3), 4, 5, 2, 3), v132);
                            v143 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle64x2(v143, v143, 1, 3), 0x4200000042000000, v133);
                            v144 = (uint64_t)local_278;
                            v145 = (struct s_142b5efd0_0 *)v134->f0x10_64;
                            sub_142b5efd0(v145, ((void *)(v144)));
                            return 0x3f800001;
                        }
                    }
                }
                v134 = (struct class_146331a40 *)local_388;
                v144 = (uint64_t)local_2f8;
                v145 = (struct s_142b5efd0_0 *)v134->f0x10_64;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
            if (v67 == NULL) {
                v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
                v144 = (uint64_t)local_338;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
            if (((uint8_t (*)(FD_ANYARGS))v67->vt->vf3)(v67, v63, v69, v70)   == 0) {
                v64 = (struct class_146331a40 *)local_388;
                v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
                v144 = (uint64_t)local_338;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
            v146 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v147 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v148 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
            v149 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v150 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
            v151 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v152 = *(uint128_t *)local_338;
            v153 = *(uint128_t *)&local_338[16];
            v154 = v_fmuladd32x4(v_fneg32x4(v149), v148, v_fmul32x4(v146, v147));
            v155 = v_fmuladd32x4(v_fneg32x4(v151), v147, v_fmul32x4(v149, v150));
            v156 = v_fmuladd32x4(v_fneg32x4(v146), v150, v_fmul32x4(v151, v148));
            v157 = v_shuffle32x4(v_fmul32x4(v41, v154), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = v_shuffle32x4(v156, 0, 0, 4, 1, 5);
            v160 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v161 = rcpps(v160);
            v162 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v161, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v161, v161);
            v163 = v_shuffle32x4(v155, v154, 0, 4, 1, 5);
            v164 = v_shuffle32x4(v_shuffle32x4(v155, v154, 2, 6, 3, 7), v_shuffle32x4(v156, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v165 = v_shuffle32x4(v163, v159, 0, 4, 1, 5);
            v166 = v_shuffle32x4(v163, v159, 2, 6, 3, 7);
            v167 = v_fmul32x4(v162, v165);
            v168 = v_fmul32x4(v162, v166);
            v169 = v_fmul32x4(v162, v164);
            v170 = (uint32_t)v167;
            v171 = v_fmul32x4(v162, v_fmuladd32x4(v_fneg32x4(v164), *(uint128_t *)&local_37c[36], v_fneg32x4(v_fmuladd32x4(v166, *(uint128_t *)&local_37c[20], v_fmul32x4(v165, *(uint128_u *)&local_37c[4])))));
            v172 = *(uint128_t *)&local_338[32];
            v173 = v_fmuladd32x4(v172, v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_fmul32x4(v152, v_shuffle32x4(v170, v170, 0, 0, 0, 0))));
            v174 = (uint32_t)v168;
            v175 = (uint32_t)v169;
            v176 = v_fmuladd32x4(v172, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v152, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
            v177 = (uint32_t)v171;
            v178 = v_fmuladd32x4(v172, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v152, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
            v179 = v_shuffle32x4(v_shuffle32x4(v173, v176, 4, 5, 2, 3), v178, 0, 5, 2, 3);
            v180 = v_shuffle32x4(v178, v178, 2, 2, 6, 6);
            v181 = v_shuffle32x4(v179, v179, 1, 2, 4, 4);
            v182 = v_fmuladd32x4(v172, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v152, v_shuffle32x4(v177, v177, 0, 0, 0, 0), *(uint128_u *)&local_338[48])));
            v183 = v_shuffle32x4(v178, v_shuffle32x4(v173, v176, 0, 5, 2, 3), 4, 5, 2, 3);
            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 6), v_shuffle32x4(v183, v183, 1, 2, 4, 5));
            v185 = v_fadd32x4(v184, v_shuffle32x4(v183, v183, 0, 1, 6, 4));
            v186 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v183, v184), v185, 0, 1, 2, 7));
            v187 = (uint32_t)v_fcmp_olt32x4(0, v185);
            v188 = rsqrtps(v186);
            v189 = v_shuffle32x4(v_shuffle32x4(v176, v178, 4, 5, 2, 3), v173, 2, 0, 5, 4);
            v190 = v_fadd32x4(v189, v181);
            v191 = v_fsub32x4(v189, v181);
            v192 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v193 = v_shuffle32x4(v190, v191, 4, 1, 2, 3);
            v194 = v_shuffle32x4(v190, v191, 0, 5, 2, 3);
            v195 = (uint32_t)v192;
            v196 = v_shuffle32x4(v176, v176, 1, 1, 5, 5);
            v197 = (uint32_t)v173;
            v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
            *(uint128_t *)local_278 = v_select32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v192, v192, 3, 3, 7, 7), v_shuffle32x4(v191, v186, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v198, v180) & v_fcmp_olt32x4(v196, v180), v_fmul32x4(v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v190, v191, 1, 0, 6, 6), v186, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v198, v196), v_fmul32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v194, v194, 1, 2), v186, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v193, v193, 0, 2, 5, 4), v186, 4, 1, 2, 3)))));
            v199 = v_fmuladd32x4(v178, v178, v_fmuladd32x4(v173, v173, v_fmul32x4(v176, v176)));
            v200 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v201 = rsqrtps(v199);
            v202 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v200), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v200, v200), v182));
            v203 = v_truncsats32to16x4(v_ftosi_rtz32x4(v202));
            *(uint128_t *)&local_278[16] = v_shuffle32x4(v_shuffle32x4(v182, v_fmuladd32x4(v_fneg32x4(v202), u128(0x4200000042000000, 0x4200000042000000), v182), 4, 5, 2, 3), ((uint128_t)v203 << 64) | v203, 0, 1, 2, 4);
            *(uint128_t *)&local_278[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v199);
            *(uint128_t *)&local_278[48] = 0;
            *(uint32_u *)&local_278[64] = 0x1ffff;
            *(uint64_u *)&local_278[68] = 0;
            *(uint16_u *)&local_278[76] = 255;
            *(uint8_t *)&local_278[78] = 0;
            sub_1453b2ce0(local_278);
            sub_1403813a0(((struct s_14008e810_0 *)(v67)), ((struct s_1403823f0_1 *)(local_278)));
            sub_140821290(((struct s_14008e810_0 *)(v67)));
            v204 = sub_1430cc110(((struct s_14008e810_0 *)(v67)));
            v64 = (struct class_146331a40 *)local_388;
            if ((uint8_t)v204 == 0) {
                v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
                v144 = (uint64_t)local_338;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
        } else {
            if (__builtin_expect(!!(v67 == NULL), 1)) {
                v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
                v144 = (uint64_t)local_2b8;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
            if (((uint8_t (*)(FD_ANYARGS))v67->vt->vf3)(v67, v63, v68, v66)   == 0) {
                v64 = (struct class_146331a40 *)local_388;
                v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
                v144 = (uint64_t)local_2b8;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
            sub_1403813a0(((struct s_14008e810_0 *)(v67)), ((struct s_1403823f0_1 *)(v5)));
            sub_140821290(((struct s_14008e810_0 *)(v67)));
            v205 = sub_1430cc110(((struct s_14008e810_0 *)(v67)));
            v64 = (struct class_146331a40 *)local_388;
            if ((uint8_t)v205 == 0) {
                v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
                v144 = (uint64_t)local_2b8;
                sub_142b5efd0(v145, ((void *)(v144)));
                return 0x3f800001;
            }
        }
        v206 = *(uint128_t *)(((char *)((void *)v67)) + 704);
        v207 = v67->f0x2cc_32;
        v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
        v209 = *(uint128_t *)(((char *)((void *)v67)) + 736);
        v210 = *(uint128_t *)(((char *)((void *)v67)) + 720);
        v211 = v_fadd32x4(v206, v206);
        v212 = v_shuffle32x4(v206, v206, 1, 2, 4, 7);
        v213 = v_shuffle32x4(v206, v206, 2, 0, 5, 7);
        v214 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
        v215 = v_shuffle32x4(v211, v211, 2, 0, 5, 7);
        v216 = v_fmuladd32x4(v213, v211, v_fmul32x4(v214, v208));
        v217 = v_fmuladd32x4(v_fneg32x4(v208), v215, v_fmul32x4(v212, v211));
        v218 = v_fmuladd32x4(v_fneg32x4(v215), v213, v_fneg32x4(v_fmuladd32x4(v212, v214, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_278 = v_fmul32x4(v_shuffle32x4(v217, v_shuffle32x4(v218, v216, 0, 5, 2, 3), 4, 5, 2, 3), v209);
        *(uint128_t *)&local_278[16] = v_fmul32x4(v_shuffle32x4(v216, v_shuffle32x4(v217, v218, 0, 5, 2, 3), 4, 5, 2, 3), v209);
        *(uint128_t *)&local_278[32] = v_fmul32x4(v_shuffle32x4(v218, v_shuffle32x4(v216, v217, 0, 5, 2, 3), 4, 5, 2, 3), v209);
        v219 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v210, v210, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle64x2(v219, v219, 1, 3), 0x4200000042000000, v210);
        v145 = (struct s_142b5efd0_0 *)v64->f0x10_64;
        v144 = (uint64_t)local_278;
        sub_142b5efd0(v145, ((void *)(v144)));
        return 0x3f800001;
    }
    v145 = (struct s_142b5efd0_0 *)v52->f0x10_64;
    v144 = (uint64_t)local_338;
    sub_142b5efd0(v145, ((void *)(v144)));
    return 0x3f800001;
}

void sub_142b5efd0(struct s_142b5efd0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_142b5efd0_32 *v2;
    struct s_142b5efd0_33 *v3;
    uint32_t v4;
    v256_t v5, v6;
    uint8_t local_88[32];
    uint8_t local_68[80];

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_142b5efd0_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
                return;
            }
        }
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_68 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = *(v256_u *)a2;
    v6 = *(v256_u *)(((char *)(a2)) + 32);
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_142b5aa90;
    *(ptr_u *)&local_88[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(v256_u *)&local_68[16] = v5;
    *(v256_u *)&local_68[48] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}

uint64_t sub_142b5f0b0(struct s_142b5f0b0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v15, v16, v17;
    uint64_t v2, v8;
    struct s_142b5f0b0_33 *v3;
    void *v6, *v12, *v18, *v20, *v21, *v22;
    struct s_142b5f0b0_34 *v9;
    struct s_142b5f0b0_35 *v14;
    uint8_t v19;
    uint128_t local_40;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = a1->f0x64_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return v2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return v2;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return v2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = a1->f0x68_32;
    if (v13 == 0x1ffff) {
        return v2;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
        return v2;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 != NULL) {
        v19 = a1->f0x6c_8 << 3;
        v20 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        v21 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
        v22 = ((char *)(v18)) + v15 * v14->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_40 = 0;
        v2 = sub_14303c8d0(((struct s_14303c8d0_0 *)(a1)), ((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v21)), ((struct s_1408fe640_0 *)(v22)), 0, 0, v19, __unset(stack_40), __unset(stack_48));
    }
    return v2;
}

void class_1462f9ce8__ctor_4(struct class_1462f9ce8 *self, struct s_142b5f270_1 *a2)
{
    uint32_t v1;

    if (self != NULL) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
        self->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
        v1 = a2->f0x40_32;
        *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
        self->f0x40_32 = v1;
        *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
        self->f0x58_8 = a2->f0x58_8;
        *(uint64_u *)(((char *)((void *)self)) + 96) = a2->f0x60_64;
        *(uint32_u *)(((char *)((void *)self)) + 104) = a2->f0x68_32;
        *(uint8_t *)(((char *)((void *)self)) + 108) = a2->f0x6c_8;
    }
    return;
}

uint64_t sub_142b5f2d0(uint32_t a1, struct s_142b5f2d0_1 *a2, struct s_142b5f2d0_2 *a3)
{
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a2 != NULL && *(uint8_t *)&g_147bdc06a != 0 && (a1 & 0x40) == 0) {
        if (((uint64_t)(sub_144de6230(a3->f0x9c_32))) == (uint64_t)a2) {
            a2->f0xee_8 = a2->f0xee_8 | 4;
        }
    }
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142b5f350;
    *(ptr_u *)local_40 = a3;
    *(ptr_u *)&local_40[8] = a2;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
}

struct s_142b5f350_16 *sub_142b5f350(struct s_142b5f350_0 *a1)
{
    struct s_140090ca0_0 *v1;
    struct s_142b5f350_16 *v2;

    v1 = (struct s_140090ca0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144f1b5f0(v1, 0);
    }
    v2 = (struct s_142b5f350_16 *)a1->f0x8_64;
    if (v2 != NULL) {
        v2->f0xee_8 = v2->f0xee_8 & 0xfb;
    }
    return v2;
}

int32_t sub_142b5f380(struct class_146331a40 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_142b5c130(a1) != 0) {
        if ((a1->f0x33c_32 & 0x480) == 128) {
            return 0;
        }
    }
    if ((uint8_t)sub_142b5f400(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_142b5f450(a1) != 0) {
        return 3;
    }
    if ((uint8_t)sub_142b5f490(a1) != 0) {
        return 2;
    }
    v1 = (uint32_t)(uint8_t)sub_142b5f4d0(a1) << 2;
    return v1;
}

int8_t sub_142b5f400(struct class_146331a40 *a1)
{
    struct s_142b5f400_32 *v1;
    uint64_t v2;

    v1 = (struct s_142b5f400_32 *)a1->f0x358_64;
    if (v1 != NULL && v1->f0x28_32 == 0) {
        return 0;
    }
    if ((a1->f0x33d_8 & 4) != 0) {
        return 1;
    }
    v2 = sub_142b5c130(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0 && *(uint8_t *)&g_147bdc068 == 0), 0)) {
        return *(uint8_t *)&g_147bdc05a;
    }
    return 0;
}

int8_t sub_142b5f450(struct class_146331a40 *a1)
{
    struct s_142b5f450_32 *v1;
    uint64_t v2;

    if (*(uint8_t *)&g_147bdc068 != 1) {
        return 0;
    }
    v1 = (struct s_142b5f450_32 *)a1->f0x358_64;
    if (v1 == NULL || v1->f0x28_32 != 0) {
        v2 = sub_142b5c130(a1);
        if ((uint8_t)v2 == 0) {
            return (a1->f0x33d_8 & 4) == 0;
        }
    }
    return 0;
}

int8_t sub_142b5f490(struct class_146331a40 *a1)
{
    uint64_t v1;
    struct s_142b5f490_32 *v2;
    uint8_t v3;

    v1 = sub_142b5c130(a1);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_142b5f490_32 *)a1->f0x358_64;
    if (v2 == NULL || v2->f0x28_32 != 0) {
        v3 = (a1->f0x33d_8 & 4) == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_142b5f4d0(struct class_146331a40 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_142b5f400(a1) == 0), 1)) {
        if ((uint8_t)sub_142b5f450(a1) == 0) {
            v1 = sub_142b5f490(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

void sub_142b5f510(struct class_146331a40 *a1, struct s_141a0fa50_0 *a2)
{
    uint128_t v1;
    struct s_142b5f510_32 *v2, *v3;
    struct s_142b5f510_33 *v4;
    uint32_t v5;
    uint8_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x33c_32 = 0;
    sub_142b61d50(a1);
    ((void (*)(FD_ANYARGS))sub_141a0fa50)(a2,   &v1);
    a1->f0x4fc_32 = v1;
    if ((uint8_t)sub_142b61dc0(a1) != 0) {
        a1->f0x33c_8 = a1->f0x33c_8 | 0x40;
    }
    v2 = (struct s_142b5f510_32 *)a1->f0x358_64;
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   != 3) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_142b5f510_32 *)a1->f0x358_64;
    v4 = (struct s_142b5f510_33 *)v3->f0x350_64;
    v5 = *(uint32_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v3 + 864) + 48);
    if (v5 == 0) {
        v6 = 2;
    } else {
        if (v5 != 1) {
            sub_144ecf9b0(); return;
        }
        v6 = 4;
    }
    a1->f0x338_8 = a1->f0x338_8 | v6;
    sub_144ecf9b0(); return;
}

void sub_142b5f5b0(struct class_146331a40 *a1, struct s_142b61920_2 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_142b616f0(a1) != 0) {
        sub_142b618e0(a1, a2);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_142b5f600(struct class_146331a40 *a1, struct s_142b5f600_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v41, v42, v45, v46, v48, v52, v55, v56, v61, v62, v63, v67, v68, v70, v89;
    struct s_142b5f600_50 *v2;
    struct s_142b5f600_51 *v3;
    uint64_t v5, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v39, v43, v44, v47, v50, v57, v58,
        v60, v65, v71, v72, v76, v77;
    struct s_142b5f600_33 *v6, *v94;
    uint128_t v7, v12, v13, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v38, v96, v101;
    struct s_142b5f600_52 *v8;
    struct s_142b5f600_53 *v9;
    struct s_144e4e3b0_3 *v10;
    struct s_142b5f600_34 *v11, *v99;
    uint8_t v14, v79, v80, v81, v82, v83, v84, v85, v90;
    bool v15, v16, v51, v66;
    struct s_142b5f600_35 *v37;
    struct s_142b5f600_36 *v40;
    struct s_142b5f600_37 *v49;
    struct s_142b5f600_38 *v53;
    float v54, v95, v97, v100;
    void *v59, *v78, *v88;
    struct s_142b5f600_39 *v64;
    struct s_142b5f600_40 *v69;
    uint64_t v73, v74;
    struct s_142b5f600_41 *v75;
    struct s_142b5f600_42 *v86;
    struct s_144ffb1c0_3 *v87;
    struct s_142b5f600_44 *v91;
    struct s_142b5f600_45 *v92;
    struct s_142b5f600_43 *v93;
    struct s_142b5f600_47 *v98;
    struct s_142b5f600_48 *v102;
    struct s_142b5f600_49 *v103;
    uint64_t local_260;
    uint8_t local_258[32];
    uint8_t local_238[72];
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1e4[12];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x358_64 != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x350_64 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
                v1 = 2;
                sub_144ecf9b0();
                return v1;
            }
            sub_142b606a0(a1);
            if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
                v2 = (struct s_142b5f600_50 *)sub_1450f21c0(a2->f0x9c_32);
                if (v2 != NULL) {
                    v3 = (struct s_142b5f600_51 *)v2->f0x28_64;
                    if (v3 != NULL && (v3->f0x19_8 & 1) == 0) {
                        sub_1401e3f50(v3);
                    }
                }
                v4 = (rbp & 0xffffffffffffff00) | 1;
                v5 = sub_14584cea0(((struct s_1400016d0_33 *)(a2)), 1, (a1->f0x338_8 & 8) >> 3);
                v6 = (struct s_142b5f600_33 *)a1->f0x358_64;
                sub_142ff42e0(((struct s_1400016d0_33 *)(a2)), v6->f0x28_32, 1, (a1->f0x338_8 & 8) >> 3, a1->f0x350_64, ((uint64_t)(v6)));
                if ((uint8_t)v5 == 0) {
                    v4 = 0;
                    v7 = 0x3e800000;
                } else if ((a1->f0x338_8 & 8) != 0) {
                    v7 = 0;
                } else {
                    v8 = ((struct s_141778690_32 *)(*(ptr_u *)&g_14ab7f650));
                    v9 = (struct s_142b5f600_53 *)sub_141778700(((struct s_1400262f0_0 *)(v8->f0x58_64)), v8->f0x60_16, ((struct s_140189130_33 *)(a1->f0x350_64)), ((struct s_14121fe60_34 *)(a1->f0x358_64)));
                    if (__builtin_expect(!!(v9 == NULL), 1)) {
                        v7 = 0x3e800000;
                    } else {
                        v7 = v9->f0x3c_32;
                    }
                }
            } else {
                v4 = 0;
                v7 = 0x3e800000;
            }
            sub_142b4da20(&local_1e8, ((struct s_14121fe60_34 *)(a1->f0x358_64)), a1->f0x360_8);
            sub_142b4da80(&local_1ec, ((struct s_142b4da80_1 *)(a1->f0x358_64)), a1->f0x360_8);
            v10 = (struct s_144e4e3b0_3 *)sub_141289110(local_1e8, local_1ec);
            if (v10 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v11 = (struct s_142b5f600_34 *)a1->f0x340_64;
            *(ptr_u *)&local_238[64] = a2;
            *(uint32_u *)&local_258[28] = v4;
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = 0;
            } else {
                *(uint32_u *)local_238 = 0;
                *(uint32_u *)local_258 = 0;
                v14 = (uint8_t)sub_143044a50(v11, ((void *)(a1->f0x10_64)), 2, local_238, ((uint64_t)(local_258)), 0, 0);
                v15 = v14 == 0;
                v16 = v14 != 0;
                if (v16) {
                    v12 = *(uint32_u *)local_258;
                    if (v16) {
                        v13 = *(uint32_u *)local_238;
                    } else {
                        v13 = 0;
                    }
                } else if (v15) {
                    v12 = 0x3f800000;
                    v13 = 0;
                } else {
                    v12 = 0x3f800000;
                    v13 = *(uint32_u *)local_238;
                }
            }
            sub_140b9df60(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x24632217, v10);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0xefd92251, v13);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x22549668, v12);
            local_260 = (uint64_t)v10;
            *(ptr_u *)local_258 = (void *)sub_142b60790;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v17 = *(uint128_u *)local_238;
            v18 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_98[24] = v18;
            *(uint128_u *)local_98 = v17;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0xc0e132e, local_98, 1);
            *(ptr_u *)local_258 = (void *)sub_142b607c0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v19 = *(uint128_u *)local_238;
            v20 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_b8[24] = v20;
            *(uint128_u *)local_b8 = v19;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)), 0xa87f1a5d, local_b8, 1);
            *(ptr_u *)local_258 = (void *)sub_142b607f0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v21 = *(uint128_u *)local_238;
            v22 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_d8[24] = v22;
            *(uint128_u *)local_d8 = v21;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)), 0xc89e1dba, local_d8, 1);
            *(ptr_u *)local_258 = (void *)sub_142b60820;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v23 = *(uint128_u *)local_238;
            v24 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_f8[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_f8[24] = v24;
            *(uint128_u *)local_f8 = v23;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), 0x2faf4ac8, local_f8, 1);
            *(ptr_u *)local_258 = (void *)sub_140004380;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v25 = *(uint128_u *)local_238;
            v26 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_118[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_118[24] = v26;
            *(uint128_u *)local_118 = v25;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)), 0x65ea7305, local_118, 1);
            *(ptr_u *)local_258 = (void *)sub_140004380;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v27 = *(uint128_u *)local_238;
            v28 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_138[24] = v28;
            *(uint128_u *)local_138 = v27;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)), 0xbc0eb4bb, local_138, 1);
            *(ptr_u *)local_258 = (void *)sub_142b60830;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v29 = *(uint128_u *)local_238;
            v30 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_158[24] = v30;
            *(uint128_u *)local_158 = v29;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)), 0x550a14cf, local_158, 1);
            *(ptr_u *)local_258 = (void *)sub_142b60840;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v31 = *(uint128_u *)local_238;
            v32 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_178[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_178[24] = v32;
            *(uint128_u *)local_178 = v31;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)), 0x21bcd81b, local_178, 1);
            *(ptr_u *)local_258 = (void *)sub_142b60850;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v33 = *(uint128_u *)local_238;
            v34 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_198[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_198[24] = v34;
            *(uint128_u *)local_198 = v33;
            sub_140a53050(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)), 0x676684c9, local_198, 1, 0);
            *(ptr_u *)local_258 = (void *)sub_142b60880;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v35 = *(uint128_u *)local_238;
            v36 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_1b8[16] = *(uint64_u *)&local_238[16];
            *(uint64_u *)&local_1b8[24] = v36;
            *(uint128_u *)local_1b8 = v35;
            sub_140a53050(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)), 0xba5d6b1c, local_1b8, 1, 0);
            v37 = (struct s_142b5f600_35 *)local_260;
            *(ptr_u *)local_258 = (void *)sub_142b608c0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_258, 8);
            *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
            v38 = *(uint128_u *)local_238;
            v39 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_1d8[16] = *(uint64_u *)&local_238[16];
            *(uint128_u *)local_1d8 = v38;
            *(uint64_u *)&local_1d8[24] = v39;
            sub_140a53050(((struct s_14020d810_34 *)(a1->f0x4d0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)), 0x47d3ac99, local_1d8, 1, 0);
            v40 = (struct s_142b5f600_36 *)v37->f0x40_64;
            *(uint64_u *)&local_238[32] = 0x3f80000000000000;
            *(ptr_u *)local_238 = v40;
            *(uint64_u *)&local_238[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_238[48] = 0x2faf4ac8;
            v41 = v40->f0x1c_32;
            *(uint64_u *)&local_238[24] = 0;
            *(uint64_u *)&local_238[8] = 0xffffffff;
            *(uint64_u *)&local_238[16] = 0xffffffffffffffff;
            v42 = v41 & 0x7fffffff;
            if (__builtin_expect(!!(v42 != 0), 1)) {
                *(uint64_u *)&local_238[56] = v42;
                v43 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 6);
                v44 = 0;
                v45 = 0;
                v46 = 0;
                v47 = 0;
                for (;;) {
                    v48 = (int32_t)(v44 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                    if ((v48 & v45) == 0) {
                        v49 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_238));
                        v50 = v49->f0x20_64;
                        v51 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_238)), ((struct s_1400525e0_35 *)((v50 != 1 ? v50 + (uint64_t)v49 + 32 : 0) + v47))) != 0;
                        if (v51) {
                            v52 = v48;
                        } else {
                            v52 = 0;
                        }
                        if (v51) break;
                        v45 = v45 | v48;
                        v46 = v46 | v52;
                    } else if ((v48 & v46) != 0) break;
                    v47 = v47 + 80;
                    if (v43 == v47) {
                        v44 = *(uint64_u *)&local_238[56];
                        break;
                    }
                    v44 = v44 + 1;
                }
                v53 = ((struct s_140014650_34 *)(*(ptr_u *)local_238));
                v54 = *(float_u *)&local_238[32];
                v55 = v53->f0x1c_32;
                *(uint32_u *)&local_238[16] = v44;
                v56 = v55 & 0x7fffffff;
                if (!(v54 > 0.0f)) {
                    v37 = (struct s_142b5f600_35 *)local_260;
                    v57 = 0;
                } else {
                    v37 = (struct s_142b5f600_35 *)local_260;
                    if (v56 == 0) goto L_b46;
                    v58 = v53->f0x20_64;
                    v59 = (void *)((v58 == 1 ? 0 : v58 + (uint64_t)v53 + 32) + 72);
                    v57 = 0;
                    for (;;) {
                        if (*(float_u *)v59 >= v54) break;
                        v57 = v57 + 1;
                        if (v56 == v57) {
                            v57 = 0;
                            break;
                        }
                        v59 = ((char *)(v59)) + 80;
                    }
                }
                *(uint32_u *)&local_238[12] = v57;
                *(uint32_u *)&local_238[8] = 0xffffffff;
                *(uint32_u *)&local_238[28] = 0;
                *(uint64_u *)&local_238[20] = 0xffffffff;
                if (v56 != 0) {
                    v60 = 0;
                    v61 = 0;
                    v62 = 0;
                    for (;;) {
                        v63 = (int32_t)(v60 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v60 & 0x1f);
                        if ((v63 & v61) == 0) {
                            v64 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_238));
                            v65 = v64->f0x20_64;
                            v66 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_238)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v57 + v60) % v56) * 80 + (v65 != 1 ? v65 + (uint64_t)v64 + 32 : 0)))) != 0;
                            v67 = v66 ? v63 : 0;
                            if (v66) break;
                            v61 = v61 | v63;
                            v62 = v62 | v67;
                        } else if ((v63 & v62) != 0) break;
                        v68 = (uint32_t)v60 + 1;
                        if (v56 == v68) {
                            v60 = v56;
                            break;
                        }
                        v60 = v68;
                    }
                    v69 = ((struct s_140014650_34 *)(*(ptr_u *)local_238));
                    v37 = (struct s_142b5f600_35 *)local_260;
                    v70 = v69->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v60 < v70) {
                        v71 = v69->f0x20_64;
                        v72 = (uint64_t)&v69->f0x20_64 + v71;
                        if (((v72 == 0) | (v71 == 1)) == 0) {
                            v73 = (int32_t)((uint32_t)v60 + *(uint32_u *)&local_238[12]);
                            v74 = v73 / v70;
                            if ((int32_t)v74 != v74) __trap("de");
                            if (as_f32((uint32_t)v13) > *(float_u *)(v72 + (uint64_t)(uint32_t)(v73 % v70) * 80 + 72)) {
                                sub_140210930(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x2359fbff, 1);
                            }
                        }
                    }
                }
            }
        L_b46:
            sub_142b608d0(a1, v37);
            v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[64]));
            if (((uint8_t)*(uint32_u *)&local_258[28] & (v75->f0x30_8 == 3)) == 1) {
                v76 = sub_144d9fa40(v75->f0x9c_32);
                if (v76 != 0) {
                    v77 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
                    v78 = (void *)(v76 + v77);
                    v79 = *(uint8_t *)(((char *)(v78)) + 24);
                    if (v79 != 30) {
                        v80 = v79;
                    } else {
                        v81 = *(uint8_t *)(((char *)(v78)) + 25);
                        if (v81 != 30) {
                            v80 = v81;
                        } else {
                            v82 = *(uint8_t *)(((char *)(v78)) + 26);
                            if (v82 != 30) {
                                v80 = v82;
                            } else {
                                v83 = *(uint8_t *)(((char *)(v78)) + 27);
                                if (v83 != 30) {
                                    v80 = v83;
                                } else {
                                    v84 = *(uint8_t *)(((char *)(v78)) + 28);
                                    if (__builtin_expect(!!(v84 != 30), 1)) {
                                        v80 = v84;
                                    } else {
                                        v85 = *(uint8_t *)(((char *)(v78)) + 29);
                                        if (v85 == 30) goto L_b57;
                                        v80 = v85;
                                    }
                                }
                            }
                        }
                    }
                    v86 = ((struct s_140001140_32 *)(*(ptr_u *)(v76 + ((uint64_t)v80 << 3) + 160)));
                    if (v86 != NULL) {
                        v87 = (struct s_144ffb1c0_3 *)sub_14184dcf0(((void *)(v86->f0x8_64)));
                        if (v87 != NULL) {
                            sub_1402f0770(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0xe0fa221d, v87);
                            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x15fb35fa, v7);
                            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0xd2f145ac);
                        }
                    }
                }
            }
        L_b57:
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x61d8ddac, 0.2f);
            v88 = ((char *)((void *)a1)) + 960;
            if ((uint8_t)sub_141b52750(((struct s_140380920_0 *)(v88))) == 0) {
                a1->f0x338_8 = a1->f0x338_8 | 2;
            }
            v89 = a1->f0x33c_32;
            if ((int8_t)v89 >= 0) {
                v90 = a1->f0x338_8;
                if ((v90 & 2) != 0) {
                    v91 = (struct s_142b5f600_44 *)a1->f0x18_64;
                    if (v91 != NULL) {
                        if ((v91->f0xd0_32 & 0x7ff) == 322) {
                            v92 = (struct s_142b5f600_45 *)sub_1408fea70(((struct s_1408fea70_0 *)(v91->f0x238_64)));
                            if (v92 != NULL && (v92->f0x9ab_8 & 2) != 0) goto L_142b5fff4;
                        }
                    }
                    if ((v90 & 8) == 0) {
                        if (!(0.0f >= a1->f0x418_f32)) {
                            v1 = 0;
                            sub_144ecf9b0();
                            return v1;
                        }
                    }
                    a1->f0x33c_32 = v89 | 0x4000;
                    sub_142b5b940(a1, 0, 1);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
            }
        L_142b5fff4:
            if ((uint8_t)sub_142b5c130(a1) == 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v93 = (struct s_142b5f600_43 *)sub_142b61540(a1);
            if (v93 == NULL) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            sub_140f7b380(v93, 1);
            v94 = (struct s_142b5f600_33 *)a1->f0x358_64;
            if (v94 == NULL) {
                v95 = 0.5f;
            } else {
                v95 = as_f32(v94->f0x330_32);
            }
            v96 = VCALL(v37, 4)(v37);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v97 = as_f32((uint32_t)v96) * 0.95f;
            *(uint32_u *)&local_258[8] = 0;
            *(ptr_u *)local_258 = (void *)&g_1466e1700;
            *(ptr_u *)&local_258[16] = v37;
            *(uint64_u *)local_1e4 = 0x2000000408001;
            *(uint32_u *)&local_1e4[8] = 16;
            sub_140c7d270(((struct s_14020bbd0_32 *)(local_238)), ((uint64_t)(local_258)), ((struct s_14001b020_1 *)(local_1e4)));
            sub_140c7cc80(v93, v75, ((struct s_1403823f0_1 *)(v88)), ((struct s_140c7cc90_3 *)(local_238)), 1);
            v98 = (struct s_142b5f600_47 *)v93->f0x780_64;
            if (v98 != NULL) {
                v98->f0x40_32 = 0;
                VCALL(v98, 20)(v98);
            }
            v99 = (struct s_142b5f600_34 *)a1->f0x340_64;
            v100 = f32_min_x86(v97, v95);
            v101 = insert128(v96, as_u32(v100), 0, 32);
            if (v99 != NULL) {
                v102 = (struct s_142b5f600_48 *)sub_14522c450(v99->f0x9c_32);
                if (v102 != NULL) {
                    v103 = (struct s_142b5f600_49 *)v102->f0x10_64;
                    if (v103 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v103, 3))(v103)   != 0) {
                            sub_140283c10(((struct s_140283c10_0 *)(v103)), ((struct class_1463cbb20 *)(v93)));
                        }
                    }
                }
            }
            sub_140c7d3d0(v93, v13, v100, v100, 0xbf800000, 0);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int32_t sub_142b602d0(struct class_146331a40 *a1, struct s_142b602d0_1 *a2)
{
    struct class_14633aab0 *v1;
    uint128_t v2, v16, v18, v24;
    float v3, v14, v15, v17;
    bool v4;
    struct s_140c7b450_0 *v5;
    void *v6, *v9;
    struct class_1463cbb20 *v7;
    int32_t v8, v10, v12, v13, v19, v20, v21, v25;
    struct s_142b602d0_32 *v11;
    struct s_142b602d0_33 *v22;
    struct s_142b602d0_34 *v23;
    uint8_t v26, v27;
    uint32_t local_60;
    uint8_t local_5c[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x358_64 == 0 || a1->f0x350_64 == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else {
        v1 = (struct class_14633aab0 *)a1->f0x4d0_64;
        v2 = sub_1401880c0(v1, 0x3cffc433, 0);
        v3 = a1->f0xd4_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            v5 = (struct s_140c7b450_0 *)a1->f0x340_64;
            if (v5 != NULL) {
                local_60 = 0;
                if ((uint8_t)sub_143044a50(v5, ((void *)(a1->f0x10_64)), 2, &local_60, ((uint64_t)(local_5c)), 0, 0) != 0) {
                    v2 = local_60;
                }
                v1 = (struct class_14633aab0 *)a1->f0x4d0_64;
            }
        }
        v6 = (void *)sub_1402019d0(v1, 0xe8c7784);
        v7 = (struct class_1463cbb20 *)a1->f0x4e0_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_1430d0d70(v7->f0x10_16) != 0) {
                if (as_f32((uint32_t)v2) >= 0.0f) {
                    sub_141148d40(((struct s_14008e810_0 *)(v7)));
                }
            }
        }
        if ((uint8_t)sub_142b5c130(a1) != 0 && (int8_t)a1->f0x33c_8 >= 0 && a2->f0x30_8 == 3) {
            v8 = a2->f0x9c_32;
            v9 = (void *)sub_144da10f0(v8);
            if (v9 == NULL) {
                v10 = v8;
            } else {
                sub_141363d90(v9, 1);
                v10 = a2->f0x9c_32;
            }
            v11 = (struct s_142b602d0_32 *)sub_144e63d10(v10);
            if (v11 != NULL) {
                v11->f0x220_64 = v11->f0x220_64 | 0x40800000280002;
                sub_141728a50(((struct class_14653e240 *)(v11)));
            }
        }
        v12 = a1->f0x33c_32;
        if (((uint8_t)v12 & 2) != 0) {
            v13 = v12;
        } else {
            sub_140210930(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x2359fbff, 0);
            v13 = a1->f0x33c_32;
        }
        if (v6 != NULL) {
            if ((v13 & 8) == 0) {
                if (as_f32((uint32_t)v2) >= 0.0f) {
                    v14 = as_f32((uint32_t)sub_142b57350(a1->f0x4f0_32));
                    if (v14 > 0.0f) {
                        v15 = 1.0f - as_f32((uint32_t)v2);
                        v16 = insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32);
                        v17 = as_f32((uint32_t)(~v16 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32)));
                        v18 = VCALL(v6, 4)(v6, v16, 0.0);
                        v19 = a1->f0x33c_32;
                        if (!(v14 >= v17 * as_f32((uint32_t)v18))) {
                            v13 = v19;
                        } else {
                            v20 = v19 | 8;
                            a1->f0x33c_32 = v20;
                            v13 = v20;
                        }
                    }
                }
            }
        }
        if ((int8_t)v13 < 0) {
            v21 = 0;
            sub_144ecf9b0();
            return v21;
        }
        v22 = (struct s_142b602d0_33 *)a1->f0x18_64;
        if (v22 != NULL && (v22->f0xd0_32 & 0x7ff) == 322) {
            v23 = (struct s_142b602d0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v22->f0x238_64)));
            if (v23 != NULL && (v23->f0x9ab_8 & 2) != 0) {
                v21 = 0;
                sub_144ecf9b0();
                return v21;
            }
        }
        ((void (*)(FD_ANYARGS))sub_142b60680)(a1,   &v24);
        if ((uint8_t)sub_142b5c130(a1) == 0) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v2) >= as_f32((uint32_t)v24))), 0)) {
                v21 = 0;
                sub_144ecf9b0();
                return v21;
            }
            v25 = a1->f0x33c_32;
            v26 = (v25 & 0x6000) != 8192;
            if ((a1->f0x338_8 & 2) != 0) {
                v27 = 1;
            } else if ((v25 >> 13) & 1) {
                v27 = (v25 >> 14) & 1;
            } else {
                v27 = 0;
            }
        } else {
            if (as_f32((uint32_t)v2) >= as_f32((uint32_t)v24)) {
                v27 = 1;
            } else {
                if (((uint32_t)a1->f0x33c_16 & 0x408) == 0) {
                    v21 = 0;
                    sub_144ecf9b0();
                    return v21;
                }
                v27 = 0;
            }
            v26 = 0;
        }
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            v21 = 2;
            sub_144ecf9b0();
            return v21;
        }
        sub_142b5b940(a1, v26, v27);
    }
    v21 = 0;
    sub_144ecf9b0();
    return v21;
}

void sub_142b605e0(struct class_146331a40 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)));
    sub_144ecf9b0(); return;
}

void sub_142b60680(struct class_146331a40 *a1)
{
    return;
}

void sub_142b606a0(struct class_146331a40 *a1)
{
    struct s_142b606a0_32 *v1;
    uint8_t v2, v6;
    uint32_t v3, v4;
    struct s_142b606a0_34 *v5;
    void *v7;
    struct s_142b606a0_33 *v8;

    if ((uint8_t)sub_142b5c130(a1) == 0) {
        return;
    }
    v1 = (struct s_142b606a0_32 *)a1->f0x10_64;
    v2 = v1->f0x30_8;
    if (!(v2 == 3)) {
        if (v2 != 4) {
            return;
        }
        if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
            sub_14031ebd0(v1, 0);
        }
        v6 = ((v1->f0x31_8 & 0x40) >> 6) | (uint8_t)((v1->f0x34_32 >> 17) & 1);
        a1->f0x33c_32 = ((uint32_t)v6 << 5) | (a1->f0x33c_32 & 0xffffffdf);
        if (v6 == 0) {
            v7 = (void *)sub_1450bb780(v1->f0x9c_32);
            VCALL(v7, 59)(v7, 1, 0, 0);
        }
        v8 = (struct s_142b606a0_33 *)v1->f0x38_64;
        if (v8 != NULL) {
            v8->f0x18_8 = v8->f0x18_8 | 0x40;
        }
    } else {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v3) == 0) {
            v4 = v3;
        } else {
            sub_14031ebd0(v1, 0);
            v4 = v1->f0x9c_32;
        }
        v5 = (struct s_142b606a0_34 *)sub_144e63d10(v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x237_8 = v5->f0x237_8 | 0x10;
        }
    }
    return;
}

uint64_t sub_142b60790(struct s_142b616e0_0 *a1)
{
    sub_142b616e0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)))));
}

uint64_t sub_142b607c0(struct s_142b616d0_0 *a1)
{
    sub_142b616d0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)))));
}

uint64_t sub_142b607f0(struct s_142b5cf50_0 *a1)
{
    sub_142b616c0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)))));
}

void sub_142b60820(struct s_142b616a0_0 *a1)
{
    sub_142b616a0(a1); return;
}

void sub_142b60830(struct s_142b61690_0 *a1)
{
    sub_142b61690(a1); return;
}

void sub_142b60840(struct s_142b61600_0 *a1)
{
    sub_142b61600(a1); return;
}

uint64_t sub_142b60850(struct s_142b60850_0 *a1, struct s_142b60850_1 *a2)
{
    sub_142b56d70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
}

uint64_t sub_142b60880(struct s_142b60880_0 *a1, struct s_142b60880_1 *a2)
{
    sub_142b56d50(((struct s_14003d350_38 *)(a1->f0x10_64)), a1->f0x340_64, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
}

void sub_142b608c0(struct s_142b615f0_0 *a1)
{
    sub_142b615f0(a1); return;
}

void sub_142b608d0(struct s_142b608d0_0 *a1, void *a2)
{
    struct s_142b608d0_32 *v1;
    struct s_142b608d0_33 *v2;
    struct s_142b608d0_34 *v3;
    uint32_t v4, v5, v8, v9, v11, v15, v18, v19, v24, v25, v26, v30, v31, v34, v36, v37, v40, v41, v43,
        v47, v49, v50, v55, v56, v57, v61, v63, v64, v65, v66, v67, v72, v78, v82, v85, v86, v87, v91,
        v93, v94, v95, v98, v99, v101, v105, v108, v109, v114, v115, v116, v120, v121, v123, v132, v133,
        v136, v137, v139, v143, v146, v147, v152, v153, v154, v158, v159, v161;
    uint64_t v6, v7, v10, v13, v20, v21, v23, v28, v33, v38, v39, v42, v45, v51, v52, v54, v59, v71, v77,
        v80, v81, v89, v96, v97, v100, v103, v110, v111, v113, v118, v124, v125, v134, v135, v138, v141,
        v148, v149, v151, v156, v162, v163;
    struct s_142b608d0_35 *v12;
    bool v14, v29, v46, v104, v119, v142, v157;
    struct s_142b608d0_36 *v16;
    float v17, v48, v83, v107, v145;
    void *v22, *v53, *v112, *v150;
    struct s_142b608d0_37 *v27;
    struct s_142b608d0_38 *v32;
    struct s_142b608d0_40 *v35;
    struct s_142b608d0_41 *v44;
    struct s_142b608d0_42 *v58;
    uint8_t v60, v90;
    int32_t v62, v74, v75, v76, v79, v84, v92;
    struct s_142b608d0_43 *v68;
    int64_t v69, v70, v126, v127, v164, v165;
    struct s_142b608d0_53 *v73;
    struct s_142b608d0_54 *v88;
    struct s_142b608d0_49 *v102;
    struct s_142b608d0_50 *v106;
    struct s_142b608d0_51 *v117;
    struct s_142b608d0_52 *v122;
    struct s_142b4eaa0_2 *v128;
    uint128_t v129, v130, v167, v168;
    struct s_142b608d0_45 *v131;
    struct s_142b608d0_46 *v140;
    struct s_142b608d0_47 *v144;
    struct s_142b608d0_55 *v155;
    struct s_142b608d0_56 *v160;
    struct s_142b4eaa0_2 *v166;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint128_t local_78;

    v1 = (struct s_142b608d0_32 *)a1->f0x358_64;
    *(ptr_u *)&local_b8[56] = a2;
    if (v1 != NULL) {
        if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(v1->f0x350_64))) != 0) {
            a1->f0x33d_8 = a1->f0x33d_8 | 0x20;
        }
    }
    v2 = ((struct s_142b608d0_33 *)(*(ptr_u *)&local_b8[56]));
    local_100 = (uint64_t)a1;
    v3 = (struct s_142b608d0_34 *)v2->f0x40_64;
    *(ptr_u *)local_f8 = v3;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_f8[48] = 0xc89e1dba;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[8] = 0xffffffff;
    *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        *(uint64_u *)&local_f8[56] = v5;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if ((v11 & v8) == 0) {
                v12 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_f8));
                v13 = v12->f0x20_64;
                v14 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_f8)), ((struct s_1400525e0_35 *)((v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10))) != 0;
                if (v14) {
                    v15 = v11;
                } else {
                    v15 = 0;
                }
                if (v14) break;
                v8 = v8 | v11;
                v9 = v9 | v15;
            } else if ((v11 & v9) != 0) break;
            v10 = v10 + 80;
            if (v6 == v10) {
                v7 = *(uint64_u *)&local_f8[56];
                break;
            }
            v7 = v7 + 1;
        }
        v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
        v17 = *(float_u *)&local_f8[32];
        v18 = v16->f0x1c_32;
        *(uint32_u *)&local_f8[16] = v7;
        v19 = v18 & 0x7fffffff;
        if (!(v17 > 0.0f)) {
            a1 = (struct s_142b608d0_0 *)local_100;
            v20 = 0;
        } else {
            a1 = (struct s_142b608d0_0 *)local_100;
            if (v19 == 0) goto L_b34;
            v21 = v16->f0x20_64;
            v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
            v20 = 0;
            for (;;) {
                if (*(float_u *)v22 >= v17) break;
                v20 = v20 + 1;
                if (v19 == v20) {
                    v20 = 0;
                    break;
                }
                v22 = ((char *)(v22)) + 80;
            }
        }
        *(uint32_u *)&local_f8[12] = v20;
        *(uint32_u *)&local_f8[8] = 0xffffffff;
        *(uint32_u *)&local_f8[28] = 0;
        *(uint64_u *)&local_f8[20] = 0xffffffff;
        if (v19 != 0) {
            v23 = 0;
            v24 = 0;
            v25 = 0;
            for (;;) {
                v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
                if ((v26 & v24) == 0) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_f8));
                    v28 = v27->f0x20_64;
                    v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_f8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)))) != 0;
                    v30 = v29 ? v26 : 0;
                    if (v29) break;
                    v24 = v24 | v26;
                    v25 = v25 | v30;
                } else if ((v26 & v25) != 0) break;
                v31 = (uint32_t)v23 + 1;
                if (v19 == v31) {
                    v23 = v19;
                    break;
                }
                v23 = v31;
            }
            v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
            a1 = (struct s_142b608d0_0 *)local_100;
            if ((uint32_t)v23 < (v32->f0x1c_32 & 0x7fffffff)) {
                v33 = v32->f0x20_64;
                if (((v33 == 0xffffffffffffffe0 - (uint64_t)v32) | (v33 == 1)) == 0) {
                    a1->f0x33e_8 = a1->f0x33e_8 | 1;
                }
            }
        }
    }
L_b34:
    v34 = a1->f0x33c_32;
    v35 = ((struct s_140014650_34 *)(*(ptr_u *)(*(uint64_u *)&local_b8[56] + 64)));
    if ((v34 >> 13) & 1) {
        *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
        *(ptr_u *)local_b8 = v35;
        *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_b8[48] = 0xd6ad822d;
        v36 = v35->f0x1c_32;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[8] = 0xffffffff;
        *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
        v37 = v36 & 0x7fffffff;
        if (v37 == 0) {
            *(uint32_u *)&local_b8[12] = 0;
        } else {
            v38 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
            *(uint64_u *)&local_f8[56] = v37;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            for (;;) {
                v43 = (int32_t)(v39 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v39 & 0x1f);
                if ((v43 & v40) == 0) {
                    v44 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                    v45 = v44->f0x20_64;
                    v46 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((v45 != 1 ? v45 + (uint64_t)v44 + 32 : 0) + v42))) != 0;
                    if (v46) {
                        v47 = v43;
                    } else {
                        v47 = 0;
                    }
                    if (v46) break;
                    v40 = v40 | v43;
                    v41 = v41 | v47;
                } else if ((v43 & v41) != 0) break;
                v42 = v42 + 80;
                if (v38 == v42) {
                    v39 = *(uint64_u *)&local_f8[56];
                    break;
                }
                v39 = v39 + 1;
            }
            v35 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
            v48 = *(float_u *)&local_b8[32];
            v49 = v35->f0x1c_32;
            *(uint32_u *)&local_b8[16] = v39;
            v50 = v49 & 0x7fffffff;
            if (__builtin_expect(!!(!(v48 > 0.0f)), 1)) {
                a1 = (struct s_142b608d0_0 *)local_100;
                v51 = 0;
            } else {
                a1 = (struct s_142b608d0_0 *)local_100;
                if (__builtin_expect(!!(v50 == 0), 0)) {
                    *(uint32_u *)&local_b8[12] = 0;
                    goto L_b65;
                }
                v52 = v35->f0x20_64;
                v53 = (void *)((v52 == 1 ? 0 : v52 + (uint64_t)v35 + 32) + 72);
                v51 = 0;
                for (;;) {
                    if (*(float_u *)v53 >= v48) break;
                    v51 = v51 + 1;
                    if (v50 == v51) {
                        v51 = 0;
                        break;
                    }
                    v53 = ((char *)(v53)) + 80;
                }
            }
            *(uint32_u *)&local_b8[12] = v51;
            *(uint32_u *)&local_b8[8] = 0xffffffff;
            *(uint32_u *)&local_b8[28] = 0;
            *(uint64_u *)&local_b8[20] = 0xffffffff;
            if (v50 != 0) {
                v54 = 0;
                v55 = 0;
                v56 = 0;
                for (;;) {
                    v57 = (int32_t)(v54 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v54 & 0x1f);
                    if ((v57 & v55) == 0) {
                        v58 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                        v55 = v55 | v57;
                        v59 = v58->f0x20_64;
                        v60 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v51 + v54) % v50) * 80 + (v59 != 1 ? v59 + (uint64_t)v58 + 32 : 0))));
                        v56 = v56 | (v60 == 0 ? 0 : v57);
                        if (v60 != 0) break;
                    } else if ((v57 & v56) != 0) break;
                    v61 = (uint32_t)v54 + 1;
                    if (v50 == v61) {
                        v54 = v50;
                        break;
                    }
                    v54 = v61;
                }
                v62 = *(uint32_u *)&local_b8[20];
                a1 = (struct s_142b608d0_0 *)local_100;
                *(uint32_u *)&local_b8[8] = v54;
                *(uint32_u *)&local_b8[24] = v55;
                *(uint32_u *)&local_b8[28] = v56;
                *(uint32_u *)&local_b8[16] = v54;
                if (v62 > -1) {
                    v63 = v62;
                    goto L_b77;
                }
                v35 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                goto L_b66;
            }
        }
    L_b65:
        *(uint32_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint32_u *)&local_b8[16] = 0;
        v54 = 0;
    L_b66:
        v64 = v35->f0x1c_32 & 0x7fffffff;
        if ((uint32_t)v54 < v64) {
            *(uint32_u *)&local_b8[20] = 1;
            if ((uint32_t)(v54 + 1) >= v64) goto L_b79;
            v65 = v64 - 1;
            do {
                v66 = *(uint32_u *)&local_b8[24];
                v67 = (uint32_t)v54 > 30 ? 0 : (uint32_t)2 << ((uint8_t)v54 & 0x1f);
                if ((v66 & v67) == 0) {
                    *(uint32_u *)&local_b8[24] = v66 | v67;
                    v68 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                    v69 = (int32_t)(v54 + *(uint32_u *)&local_b8[12] + 1);
                    v70 = v69 / v64;
                    if ((int32_t)v70 != v70) __trap("de");
                    v71 = v68->f0x20_64;
                    if ((uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v69 % v64) * 80 + (v71 != 1 ? v71 + (uint64_t)v68 + 32 : 0)))) == 0) goto continue_b75;
                    *(uint32_u *)&local_b8[28] = *(uint32_u *)&local_b8[28] | v67;
                } else if ((*(uint32_u *)&local_b8[28] & v67) == 0) goto continue_b75;
                *(uint32_u *)&local_b8[20] = *(uint32_u *)&local_b8[20] + 1;
            continue_b75:
                v72 = (uint32_t)v54 + 1;
                v54 = v72;
            } while (v65 != v72);
            v63 = *(uint32_u *)&local_b8[20];
            a1 = (struct s_142b608d0_0 *)local_100;
        L_b77:
            if (v63 != 0) {
                if (v63 == 1) goto L_b79;
                v73 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                v74 = *(uint32_u *)&local_b8[16];
                v75 = *(uint32_u *)&local_b8[8];
                v76 = v73->f0x1c_32 & 0x7fffffff;
                if (((v75 >= v76) | (v75 < v74)) != 0) {
                    return;
                }
                v77 = (uint32_t)v75;
                v78 = v76;
                v79 = v74;
                do {
                    v80 = v73->f0x20_64;
                    if (v80 == 1) {
                        return;
                    }
                    if (v80 == 0xffffffffffffffe0 - (uint64_t)v73) {
                        return;
                    }
                    v81 = *(uint32_u *)&local_b8[12];
                    v82 = *(uint32_u *)(((char *)((void *)v73)) + 32 + v80 + (uint64_t)(uint32_t)((int32_t)(v81 + v77) % (int32_t)v78) * 80 + 72);
                    if (!(0.0f > a1->f0x414_f32)) {
                        v83 = as_f32(v82);
                        a1->f0x418_32 = as_u32(v83);
                        return;
                    }
                    a1->f0x414_32 = v82;
                    v84 = (uint32_t)v77 + 1;
                    v85 = *(uint32_u *)&local_b8[24];
                    v86 = *(uint32_u *)&local_b8[28];
                    if (v84 >= (int32_t)v78) {
                        v77 = (uint32_t)v84;
                    } else {
                        v77 = (uint32_t)v84;
                        for (;;) {
                            v87 = (int32_t)(v77 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v77 & 0x1f);
                            if ((v87 & v85) == 0) {
                                v88 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                                v85 = v85 | v87;
                                v89 = v88->f0x20_64;
                                v90 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)(uint32_t)((int32_t)(v81 + v77) % (int32_t)v78) * 80 + (v89 != 1 ? v89 + (uint64_t)v88 + 32 : 0))));
                                v86 = v86 | (v90 == 0 ? 0 : v87);
                                if (v90 != 0) break;
                            } else if ((v87 & v86) != 0) break;
                            v91 = (uint32_t)v77 + 1;
                            if (v78 == v91) {
                                v77 = v78;
                                break;
                            }
                            v77 = v91;
                        }
                        v79 = *(uint32_u *)&local_b8[16];
                        v73 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                        a1 = (struct s_142b608d0_0 *)local_100;
                    }
                    *(uint32_u *)&local_b8[8] = v77;
                    *(uint32_u *)&local_b8[28] = v86;
                    *(uint32_u *)&local_b8[24] = v85;
                    if ((int32_t)v77 < v79) {
                        return;
                    }
                    v92 = v73->f0x1c_32 & 0x7fffffff;
                    v78 = v92;
                } while ((int32_t)v77 < (int32_t)v78);
                return;
            }
        }
        v93 = a1->f0x33c_32;
        v35 = ((struct s_140014650_34 *)(*(ptr_u *)(*(uint64_u *)&local_b8[56] + 64)));
    } else {
        v93 = v34;
    }
    a1->f0x33c_32 = v93 & 0xffffdfff;
    *(ptr_u *)local_f8 = v35;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_f8[48] = 0xd6ad822d;
    v94 = v35->f0x1c_32;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[8] = 0xffffffff;
    *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
    v95 = v94 & 0x7fffffff;
    if (v95 != 0) {
        v96 = ((uint64_t)v95 << 4) + ((uint64_t)v95 << 6);
        *(uint64_u *)&local_f8[56] = v95;
        v97 = 0;
        v98 = 0;
        v99 = 0;
        v100 = 0;
        for (;;) {
            v101 = (int32_t)(v97 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v97 & 0x1f);
            if ((v101 & v98) == 0) {
                v102 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_f8));
                v103 = v102->f0x20_64;
                v104 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_f8)), ((struct s_1400525e0_35 *)((v103 != 1 ? v103 + (uint64_t)v102 + 32 : 0) + v100))) != 0;
                if (v104) {
                    v105 = v101;
                } else {
                    v105 = 0;
                }
                if (v104) break;
                v98 = v98 | v101;
                v99 = v99 | v105;
            } else if ((v101 & v99) != 0) break;
            v100 = v100 + 80;
            if (v96 == v100) {
                v97 = *(uint64_u *)&local_f8[56];
                break;
            }
            v97 = v97 + 1;
        }
        v106 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
        v107 = *(float_u *)&local_f8[32];
        v108 = v106->f0x1c_32;
        *(uint32_u *)&local_f8[16] = v97;
        v109 = v108 & 0x7fffffff;
        if (!(v107 > 0.0f)) {
            a1 = (struct s_142b608d0_0 *)local_100;
            v110 = 0;
        } else {
            a1 = (struct s_142b608d0_0 *)local_100;
            if (v109 == 0) goto L_b127;
            v111 = v106->f0x20_64;
            v112 = (void *)((v111 == 1 ? 0 : v111 + (uint64_t)v106 + 32) + 72);
            v110 = 0;
            for (;;) {
                if (*(float_u *)v112 >= v107) break;
                v110 = v110 + 1;
                if (v109 == v110) {
                    v110 = 0;
                    break;
                }
                v112 = ((char *)(v112)) + 80;
            }
        }
        *(uint32_u *)&local_f8[12] = v110;
        *(uint32_u *)&local_f8[8] = 0xffffffff;
        *(uint32_u *)&local_f8[28] = 0;
        *(uint64_u *)&local_f8[20] = 0xffffffff;
        if (v109 != 0) {
            v113 = 0;
            v114 = 0;
            v115 = 0;
            for (;;) {
                v116 = (int32_t)(v113 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v113 & 0x1f);
                if ((v116 & v114) == 0) {
                    v117 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_f8));
                    v118 = v117->f0x20_64;
                    v119 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_f8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v110 + v113) % v109) * 80 + (v118 != 1 ? v118 + (uint64_t)v117 + 32 : 0)))) != 0;
                    v120 = v119 ? v116 : 0;
                    if (v119) break;
                    v114 = v114 | v116;
                    v115 = v115 | v120;
                } else if ((v116 & v115) != 0) break;
                v121 = (uint32_t)v113 + 1;
                if (v109 == v121) {
                    v113 = v109;
                    break;
                }
                v113 = v121;
            }
            v122 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
            a1 = (struct s_142b608d0_0 *)local_100;
            v123 = v122->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v113 < v123) {
                v124 = v122->f0x20_64;
                v125 = (uint64_t)&v122->f0x20_64 + v124;
                if (__builtin_expect(!!(((v125 == 0) | (v124 == 1)) == 0), 0)) {
                    v126 = (int32_t)((uint32_t)v113 + *(uint32_u *)&local_f8[12]);
                    v127 = v126 / v123;
                    if ((int32_t)v127 != v127) __trap("de");
                    v83 = *(float_u *)(v125 + (uint64_t)(uint32_t)(v126 % v123) * 80 + 72);
                    a1->f0x418_32 = as_u32(v83);
                    return;
                }
            }
        }
    }
L_b127:
    if ((uint8_t)sub_142b5c130(a1) == 0) {
        return;
    }
    v128 = ((struct s_142b4eaa0_2 *)(*(ptr_u *)&local_b8[56]));
    *(uint128_t *)local_b8 = 0;
    sub_142b4eaa0(local_f8, local_b8, v128);
    v129 = *(uint128_t *)local_b8;
    v130 = v_fmax_x86_32x4(v129, v_shuffle32x4(v129, v129, 1, 0, 7, 6));
    v83 = f32_max_x86(as_f32((uint32_t)v130), as_f32((uint32_t)v_shuffle64x2(v130, v130, 1, 2)));
    a1->f0x418_32 = as_u32(v83);
    return;
L_b79:
    v131 = ((struct s_140057c80_38 *)(*(ptr_u *)(*(uint64_u *)&local_b8[56] + 64)));
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(ptr_u *)local_f8 = v131;
    *(uint64_u *)&local_f8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_f8[48] = 0xd6ad822d;
    v132 = v131->f0x1c_32;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[8] = 0xffffffff;
    *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
    v133 = v132 & 0x7fffffff;
    if (v133 != 0) {
        *(uint64_u *)&local_f8[56] = v133;
        v134 = ((uint64_t)v133 << 4) + ((uint64_t)v133 << 6);
        v135 = 0;
        v136 = 0;
        v137 = 0;
        v138 = 0;
        for (;;) {
            v139 = (int32_t)(v135 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v135 & 0x1f);
            if ((v139 & v136) == 0) {
                v140 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_f8));
                v141 = v140->f0x20_64;
                v142 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_f8)), ((struct s_1400525e0_35 *)((v141 != 1 ? v141 + (uint64_t)v140 + 32 : 0) + v138))) != 0;
                if (v142) {
                    v143 = v139;
                } else {
                    v143 = 0;
                }
                if (v142) break;
                v136 = v136 | v139;
                v137 = v137 | v143;
            } else if ((v139 & v137) != 0) break;
            v138 = v138 + 80;
            if (v134 == v138) {
                v135 = *(uint64_u *)&local_f8[56];
                break;
            }
            v135 = v135 + 1;
        }
        v144 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
        v145 = *(float_u *)&local_f8[32];
        v146 = v144->f0x1c_32;
        *(uint32_u *)&local_f8[16] = v135;
        v147 = v146 & 0x7fffffff;
        if (__builtin_expect(!!(!(v145 > 0.0f)), 0)) {
            a1 = (struct s_142b608d0_0 *)local_100;
            v148 = 0;
        } else {
            a1 = (struct s_142b608d0_0 *)local_100;
            if (v147 == 0) goto L_b162;
            v149 = v144->f0x20_64;
            v150 = (void *)((v149 == 1 ? 0 : v149 + (uint64_t)v144 + 32) + 72);
            v148 = 0;
            for (;;) {
                if (*(float_u *)v150 >= v145) break;
                v148 = v148 + 1;
                if (v147 == v148) {
                    v148 = 0;
                    break;
                }
                v150 = ((char *)(v150)) + 80;
            }
        }
        *(uint32_u *)&local_f8[12] = v148;
        *(uint32_u *)&local_f8[8] = 0xffffffff;
        *(uint32_u *)&local_f8[28] = 0;
        *(uint64_u *)&local_f8[20] = 0xffffffff;
        if (v147 != 0) {
            v151 = 0;
            v152 = 0;
            v153 = 0;
            for (;;) {
                v154 = (int32_t)(v151 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v151 & 0x1f);
                if ((v154 & v152) == 0) {
                    v155 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_f8));
                    v156 = v155->f0x20_64;
                    v157 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_f8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v148 + v151) % v147) * 80 + (v156 != 1 ? v156 + (uint64_t)v155 + 32 : 0)))) != 0;
                    v158 = v157 ? v154 : 0;
                    if (v157) break;
                    v152 = v152 | v154;
                    v153 = v153 | v158;
                } else if ((v154 & v153) != 0) break;
                v159 = (uint32_t)v151 + 1;
                if (v147 == v159) {
                    v151 = v147;
                    break;
                }
                v151 = v159;
            }
            v160 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
            a1 = (struct s_142b608d0_0 *)local_100;
            v161 = v160->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v151 < v161) {
                v162 = v160->f0x20_64;
                v163 = (uint64_t)&v160->f0x20_64 + v162;
                if (((v163 == 0) | (v162 == 1)) == 0) {
                    v164 = (int32_t)((uint32_t)v151 + *(uint32_u *)&local_f8[12]);
                    v165 = v164 / v161;
                    if ((int32_t)v165 != v165) __trap("de");
                    a1->f0x418_32 = *(uint32_u *)(v163 + (uint64_t)(uint32_t)(v164 % v161) * 80 + 72);
                }
            }
        }
    }
L_b162:
    if ((uint8_t)sub_142b5c130(a1) == 0) {
        return;
    }
    v166 = ((struct s_142b4eaa0_2 *)(*(ptr_u *)&local_b8[56]));
    local_78 = 0;
    sub_142b4eaa0(local_f8, &local_78, v166);
    v167 = local_78;
    v168 = v_fmax_x86_32x4(v167, v_shuffle32x4(v167, v167, 1, 0, 7, 6));
    a1->f0x414_f32 = f32_max_x86(as_f32((uint32_t)v168), as_f32((uint32_t)v_shuffle64x2(v168, v168, 1, 2)));
    return;
}

void *sub_142b61540(struct class_146331a40 *a1)
{
    void *v1, *v10;
    struct s_142b61540_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x4e0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
            a1->f0x4e0_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142b615f0(struct s_142b615f0_0 *a1)
{
    a1->f0x33c_8 = a1->f0x33c_8 | 1;
    return;
}

void sub_142b61600(struct s_142b61600_0 *a1)
{
    struct s_142b61600_32 *v1;
    struct s_143039a60_0 *v2;
    void *v3;
    struct s_14303ad60_1 *v4;

    v1 = (struct s_142b61600_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v1, ((struct s_140754e20_0 *)(a1->f0x348_64)), ((struct s_1400016d0_33 *)(a1->f0x340_64)));
        v3 = (void *)a1->f0x358_64;
        v4 = (struct s_14303ad60_1 *)sub_143039a60(v2, *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 864 : (uint64_t)&g_14671a1d0));
        if (v4 != NULL) {
            sub_14303ad60(v1, v4, ((struct s_140754e20_0 *)(a1->f0x348_64))); return;
        }
    }
    return;
}

void sub_142b61690(struct s_142b61690_0 *a1)
{
    a1->f0x33c_8 = a1->f0x33c_8 | 4;
    return;
}

void sub_142b616a0(struct s_142b616a0_0 *a1)
{
    a1->f0x33c_8 = a1->f0x33c_8 | 2;
    sub_140210930(((struct class_14633aab0 *)(a1->f0x4d0_64)), 0x2359fbff, 1); return;
}

void sub_142b616c0(struct s_142b5cf50_0 *a1)
{
    sub_142b5cf50(a1); return;
}

void sub_142b616d0(struct s_142b616d0_0 *a1)
{
    a1->f0x33c_8 = a1->f0x33c_8 | 0x10;
    return;
}

void sub_142b616e0(struct s_142b616e0_0 *a1)
{
    a1->f0x33c_8 = a1->f0x33c_8 | 8;
    return;
}

int32_t sub_142b616f0(struct class_146331a40 *a1)
{
    uint64_t v1;
    struct s_142fac600_0 *v2;
    struct s_1404b2810_1 *v3;
    struct class_1463d1380 *v4;
    struct class_1463d1380 *v5;
    void *v6, *v10;
    struct s_142b616f0_32 *v7;
    uint32_t v8, v9;
    struct s_142b616f0_33 *v11;
    struct s_141d14710_3 *v12;
    struct s_142fac600_0 *v13;
    struct class_1463d1380 *v14;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = sub_141288e10(((struct class_146657060 *)(((char *)((void *)a1)) + 1152)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xa07128fa);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x358_64 == 0) {
        return v1;
    }
    v2 = (struct s_142fac600_0 *)a1->f0x340_64;
    v3 = (struct s_1404b2810_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        return v1;
    }
    v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v1 = (uint32_t)v1;
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf20)(v4, v2)   == 0) {
        return v1;
    }
    v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v3)   == 0) {
        return v1;
    }
    v6 = (void *)sub_142b61d10(a1);
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_142b616f0_32 *)a1->f0x358_64;
    v8 = v7->f0x308_32;
    if (v8 != 0) {
        sub_141317e40(v6, v2, v8);
        v7 = (struct s_142b616f0_32 *)a1->f0x358_64;
    }
    v9 = v7->f0x30c_32;
    if (v9 != 0) {
        sub_141317e40(v6, v3, v9);
        v7 = (struct s_142b616f0_32 *)a1->f0x358_64;
    }
    if (v7->f0x314_32 == 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x4d0_64)));
        return v1;
    }
    v10 = (void *)a1->f0x350_64;
    if (v10 == NULL) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x4d0_64)));
        return v1;
    }
    v11 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
    v12 = (struct s_141d14710_3 *)sub_1400ff260(((struct s_1400262f0_0 *)(v11->f0x28_64)), v11->f0x30_16, *(uint32_u *)(v7->f0x2c_32 != 0 ? (uint64_t)&v7->f0x2c_32 : (uint64_t)v10 + 64));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v3);
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    if ((uint8_t)sub_141d14710(((struct s_1401013c0_1 *)(local_b8)), v2, ((struct s_1401013c0_1 *)(local_78)), v12, 0) != 0) {
        v13 = (struct s_142fac600_0 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_b8)), 1);
        if (v13 != NULL) {
            v14 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            if (((uint8_t (*)(FD_ANYARGS))v14->vt->vf20)(v14, v13)   != 0) {
                sub_141317e40(v6, v13, *(uint32_u *)(a1->f0x358_64 + 788));
            }
        }
    }
    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x4d0_64)));
    return v1;
}

void sub_142b618e0(struct class_146331a40 *a1, struct s_142b61920_2 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x358_64;
    sub_142b61920(((struct s_142b5db10_0 *)(((char *)((void *)a1)) + 880)), ((struct s_1400016d0_33 *)(a1->f0x340_64)), a2, *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 40 : (uint64_t)&g_14671a1d0)); return;
}

void sub_142b61920(struct s_142b61920_0 *a1, struct s_1454c4680_0 *a2, struct s_142b61920_2 *a3, uint32_t a4)
{
    struct s_142b61920_32 *v1;
    int32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    v256_t v5, v11;
    uint64_t v12;
    struct s_1415164b0_0 *v13;
    uint32_t local_104;
    uint8_t local_100[20];
    uint8_t local_e8[9];
    uint8_t local_d8[88];
    uint64_t local_74;

    sub_142b5b330(a1);
    *(uint32_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_100[8] = 0;
    *(uint32_u *)&local_100[16] = 0;
    *(uint8_t *)local_100 = 1;
    local_104 = a4;
    local_74 = 0xffffffff3f800000;
    *(uint64_u *)&local_d8[16] = 0x3f800000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[56] = 0x3f800000;
    *(uint128_t *)&local_d8[64] = 0;
    sub_141d006d0(((struct s_1411b4a70_33 *)(local_100)), ((struct s_140086830_43 *)(local_e8)), &local_104, ((struct s_14001b020_1 *)(&local_74)));
    if (*(uint8_t *)&local_e8[8] == 0) {
        v1 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_e8));
        v1->f0x0_f32 = f32_min_x86(v1->f0x0_f32, 1.0f);
        v2 = v1->f0x4_32;
        v1->f0x4_32 = v2 > -1 ? v2 : -1;
    }
    if (as_f32((uint32_t)sub_14305fc00(((struct s_14435fe40_1 *)(local_100)), a3, ((struct s_14305fc00_2 *)(local_d8)), 0.0)) >= 0.0f) {
        v3 = *(uint128_t *)&local_d8[64];
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)&local_d8[16];
        *(v256_u *)&a1->f0x20_32 = *(v256_u *)&local_d8[32];
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        v8 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    } else {
        v9 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = *(v256_u *)(((char *)((void *)a3)) + 64);
        a1->f0x30_64 = a3->f0x60_64;
        a1->f0x38_64 = a3->f0x68_64;
        v6 = trunc128_256(v11);
        v7 = extract128_256(v11, 128);
        v8 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    }
    *(v256_u *)&a1->f0x10_32 = concat256_128(v7, v6);
    *(uint128_t *)&a1->f0x40_32 = v8;
    if (a2 == NULL) {
        if (*(uint16_u *)&local_100[18] != 0) {
            v12 = *(uint64_u *)&local_100[8];
            if (v12 != 0) {
                sub_144d9c130(v12); return;
            }
        }
        return;
    }
    v13 = (struct s_1415164b0_0 *)sub_140debe80(a2);
    if ((void *)v13 != a2 && v13 != NULL && (void *)v13 != a3) {
        if ((uint8_t)sub_1415164b0(v13, 0, 0) == 0) {
            if ((uint8_t)sub_1430d55a0(v13) != 0) {
                sub_145302dc0(a1, v13);
                v14 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                v15 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 64);
                v17 = *(uint128_t *)(((char *)((void *)v13)) + 96);
                v18 = a1->f0x48_32;
                v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v21 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v14);
                v25 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v26 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v27 = v_fmuladd32x4(v_fneg32x4(v20), v26, v_fmul32x4(v19, v25));
                v28 = v_fmuladd32x4(v_fneg32x4(v25), v22, v_fmul32x4(v21, v26));
                v29 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fmul32x4(v22, v20));
                v30 = a1->f0x38_32;
                v31 = v_shuffle32x4(v_fmul32x4(v27, v17), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rcpps(v33);
                v35 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
                v36 = a1->f0x18_32;
                v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34);
                v38 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
                v39 = (uint32_t)v24;
                v40 = v_shuffle32x4(v_shuffle32x4(v29, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v41 = v_shuffle32x4(v35, v38, 0, 4, 1, 5);
                v42 = v_shuffle32x4(v35, v38, 2, 6, 3, 7);
                v43 = v_fmul32x4(v37, v41);
                v44 = v_fmul32x4(v37, v42);
                v45 = a1->f0x10_32;
                v46 = v_fmul32x4(v37, v40);
                v47 = a1->f0x14_32;
                v48 = a1->f0x28_32;
                v49 = a1->f0x20_32;
                v50 = a1->f0x24_32;
                v51 = a1->f0x30_32;
                v52 = a1->f0x34_32;
                v53 = a1->f0x40_32;
                v54 = a1->f0x44_32;
                *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v46, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v43)));
                *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v43)));
                *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v46, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v43)));
                *(uint128_t *)&a1->f0x40_32 = v_fmuladd32x4(v46, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v41)))), v37))))));
            }
        }
    }
    if (*(uint16_u *)&local_100[18] != 0) {
        v12 = *(uint64_u *)&local_100[8];
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void *sub_142b61d10(struct class_146331a40 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x4e8_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x4e8_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142b61d50(struct class_146331a40 *a1)
{
    struct s_142b61d50_32 *v1;
    struct s_1413139f0_0 *v2;
    uint32_t local_c;

    v1 = (struct s_142b61d50_32 *)a1->f0x358_64;
    if (v1 != NULL) {
        a1->f0x4f8_32 = v1->f0x334_32;
        a1->f0x4f0_32 = v1->f0x33c_32;
        v2 = (struct s_1413139f0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            local_c = 0xbf800000;
            if ((uint8_t)sub_1413139f0(v2, &local_c, 1) != 0) {
                a1->f0x4f0_32 = local_c;
            }
        }
    }
    return;
}

int8_t sub_142b61dc0(struct class_146331a40 *a1)
{
    uint64_t v1, v3, v10;
    struct s_142b61dc0_32 *v2;
    struct s_140a0ae50_0 *v4, *v11;
    struct s_142b61dc0_33 *v5;
    uint32_t v6, v12;
    struct s_1413144c0_0 *v7;
    struct s_141314580_1 *v8;
    struct s_142b61dc0_34 *v9;
    uint32_t local_2c;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142b61dc0_32 *)a1->f0x358_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x350_64;
    v4 = (struct s_140a0ae50_0 *)a1->f0x340_64;
    v5 = (struct s_142b61dc0_33 *)a1->f0x18_64;
    v6 = *(uint32_u *)(v3 != 0 ? v3 : (uint64_t)v2 + 864);
    v7 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
    if (v5 == NULL) {
        v8 = NULL;
    } else if ((v5->f0xd0_32 & 0x7ff) != 322) {
        v8 = NULL;
    } else {
        v9 = (struct s_142b61dc0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v5->f0x238_64)));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141314580_1 *)v9->f0x150_64;
        }
    }
    v10 = ((uint64_t)(sub_143039a60(((struct s_1408fe830_33 *)(sub_1413144c0(v7, ((void *)(v1)), v8, v4))), v6)));
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_140a0ae50_0 *)a1->f0x340_64;
    if (v11 != NULL) {
        sub_1411c5330(&local_2c, v11, *(uint32_u *)v10);
        v12 = local_2c;
        if (v12 == 0x81d2d8be || v12 == 0x3331f5d7) {
            return 1;
        }
    }
    return 0;
}

void sub_142b61ec0(struct class_146331a40 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_142b5b8c0(a1);
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 1152)))->dtor();
    sub_142b5b330(((char *)((void *)a1)) + 880);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x370_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 880);
    }
    a1->f0x370_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x340_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 832);
    }
    a1->f0x340_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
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
