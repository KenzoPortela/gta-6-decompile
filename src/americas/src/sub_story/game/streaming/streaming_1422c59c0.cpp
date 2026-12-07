#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070f20.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401f1610.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb20.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ba70.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/camera/camera_140626680.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/script/script_14074ba20.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/audio/audio_140931570.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_1409e8460.h"
#include "americas/src/sub_story/game/task/ai_140aca3d0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/script/script_141833c20.h"
#include "americas/src/sub_story/game/network/network_1419e5190.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/streaming/streaming_141b161e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f696b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a410.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/network/network_14226d600.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad030.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad250.h"
#include "americas/src/sub_story/game/audio/audio_1422b4130.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a210.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e60.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805550.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"
#include "americas/src/sub_story/game/frontend/frontend_145a286f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc63f0.h"

int8_t class_14619e340__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422c5bb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619e340__vf4(uint64_t a1, void *a2)
{
    sub_1422c5bb0(a2);
    return a2;
}

int32_t class_14619e340__vf6(void)
{
    return 640;
}

void class_14619e340::vf51(uint64_t x1)
{
    void *v1;
    struct class_146194cc0 *v2;

    sub_1456f36b0(((void *)(*(uint64_u *)&g_147bc7e60)), ((char *)((void *)this)) + 448);
    if (this->f0x260_64 != 0) {
        v1 = ((char *)((void *)this)) + 600;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

struct class_14619e2a0 *class_14619e2a0::ctor(void *a2)
{
    ((struct class_146315380 *)((struct class_146315380 *)this))->ctor(a2);
    this->vt = ((struct class_14619e2a0_vtbl *)((void *)&g_14619e2a0));
    return this;
}

int8_t class_14619e2a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422c5b30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_14619e2a0__vf1(uint64_t a1, void *a2)
{
    sub_1422c5b30(a2);
    return a2;
}

void *sub_1422c5b10(uint64_t a1, void *a2)
{
    class_146315380__vf1(((uint64_t)((struct class_146315380 *)__noarg)), a2);
    return a2;
}

void sub_1422c5b30(void *a1)
{
    *(uint32_u *)a1 = 0x7b225b8a;
    return;
}

int8_t class_14619e260__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422c5ba0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_14619e260__vf1(uint64_t a1, void *a2)
{
    sub_1422c5ba0(a2);
    return a2;
}

void sub_1422c5ba0(void *a1)
{
    *(uint32_u *)a1 = 0xe1eb6d21;
    return;
}

void sub_1422c5bb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146851968;
    return;
}

struct class_146317150 *class_146317150::vf0(uint32_t a2)
{
    this->vt = ((struct class_146317150_vtbl *)((void *)&g_146317150));
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_146317150 *class_146317150::vf1()
{
    struct class_146317150 *v1;

    v1 = (struct class_146317150 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_146317150_vtbl *)((void *)&g_146317150));
        v1->f0x10_64 = sub_144fb5bf0(((void *)(this->f0x10_64)), 0xffffffff);
    }
    return v1;
}

struct class_14659e650 *class_146317150__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146978108));
}

struct class_14659e650 *class_146317120__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146978128));
}

struct class_146310470 *class_14619e708::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 40));
    this->f0x288_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x298_64)));
    this->f0x270_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x280_64)));
    this->f0x258_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x268_64)));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e6d8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6e8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6f8;
    this->vt = ((struct class_14619e708_vtbl *)((void *)&g_14619e708));
    v2 = (struct s_1458fb770_0 *)this->f0x250_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 560)));
    }
    this->f0x1a0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x1b0_64)));
    sub_1456f3600(((char *)((void *)this)) + 408);
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_14619e6f8::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 32));
    this->f0x290_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2a0_64)));
    this->f0x278_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x288_64)));
    this->f0x260_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x270_64)));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6d8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6e8;
    this->vt = ((struct class_14619e6f8_vtbl *)((void *)&g_14619e6f8));
    this->f0x8_64 = (uint64_t)&g_14619e708;
    v2 = (struct s_1458fb770_0 *)this->f0x258_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 568)));
    }
    this->f0x1a8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x1b8_64)));
    sub_1456f3600(((char *)((void *)this)) + 416);
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_14619e6e8::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 24));
    this->f0x298_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2a8_64)));
    this->f0x280_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x290_64)));
    this->f0x268_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x278_64)));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6d8;
    this->vt = ((struct class_14619e6e8_vtbl *)((void *)&g_14619e6e8));
    this->f0x8_64 = (uint64_t)&g_14619e6f8;
    this->f0x10_64 = (uint64_t)&g_14619e708;
    v2 = (struct s_1458fb770_0 *)this->f0x260_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 576)));
    }
    this->f0x1b0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x1c0_64)));
    sub_1456f3600(((char *)((void *)this)) + 424);
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_14619e6d8::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 16));
    this->f0x2a0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2b0_64)));
    this->f0x288_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x298_64)));
    this->f0x270_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x280_64)));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6c8;
    this->vt = ((struct class_14619e6d8_vtbl *)((void *)&g_14619e6d8));
    this->f0x8_64 = (uint64_t)&g_14619e6e8;
    this->f0x10_64 = (uint64_t)&g_14619e6f8;
    this->f0x18_64 = (uint64_t)&g_14619e708;
    v2 = (struct s_1458fb770_0 *)this->f0x268_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 584)));
    }
    this->f0x1b8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x1c8_64)));
    sub_1456f3600(((char *)((void *)this)) + 432);
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_14619e6c8::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    struct s_1458fb770_0 *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 8));
    this->f0x2a8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2b8_64)));
    this->f0x290_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2a0_64)));
    this->f0x278_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x288_64)));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    this->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_14619e6d8;
    this->f0x10_64 = (uint64_t)&g_14619e6e8;
    this->f0x18_64 = (uint64_t)&g_14619e6f8;
    this->f0x20_64 = (uint64_t)&g_14619e708;
    v2 = (struct s_1458fb770_0 *)this->f0x270_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 592)));
    }
    this->f0x1c0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x1d0_64)));
    sub_1456f3600(((char *)((void *)this)) + 440);
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_14619eba0 *class_14619eba0::deleting_dtor(uint32_t a2)
{
    struct s_1458fb770_0 *v1;

    this->f0x2b0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2c0_64)));
    this->f0x298_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2a8_64)));
    this->f0x280_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x290_64)));
    this->vt = ((struct class_14619eba0_vtbl *)((void *)&g_14619e340));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_14619e6d8;
    this->f0x18_64 = (uint64_t)&g_14619e6e8;
    this->f0x20_64 = (uint64_t)&g_14619e6f8;
    this->f0x28_64 = (uint64_t)&g_14619e708;
    v1 = (struct s_1458fb770_0 *)this->f0x278_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 600)));
    }
    this->f0x1c8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x1d8_64)));
    sub_1456f3600(((char *)((void *)this)) + 448);
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

int8_t class_14619eba0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c6680)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14619e340__vf3(((uint64_t)((struct class_14619e340 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_14619eba0__vf4(uint64_t a1, void *a2)
{
    sub_1422c6680(a2);
    return a2;
}

void *sub_1422c62c0(uint64_t a1, void *a2)
{
    class_14619e340__vf4(((uint64_t)((struct class_14619e340 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422c62e0(void)
{
    return 768;
}

void class_14619eba0::vf51()
{
    ((struct class_14619e340 *)((struct class_14619e340 *)this))->vf51(); return;
}

void *class_14619eba0__vf110(uint64_t a1, void *a2)
{
    sub_1422ad250(((struct s_14027a5a0_34 *)(*(uint64_u *)&g_1474fc260)), a2);
    return a2;
}

int32_t class_14619eba0__vf112(void)
{
    return sub_1456f3210();
}

void sub_1422c6330(struct s_1422c6330_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int16_t v2, v8;
    float v3;
    uint128_t v4;
    uint32_t v5, v10;
    struct s_144ead890_0 *v6;
    int32_t v7;
    uint64_t v9;
    uint128_t local_48;

    v1 = (void *)a5;
    *(uint32_u *)a3 = (uint32_t)sub_1408b7e10(((struct s_1408b7e10_0 *)(a1)));
    *(uint32_u *)v1 = a1->f0x218_32;
    sub_1422c64c0(a1, ((struct s_140014c20_0 *)(&local_48)));
    *(uint128_t *)a2 = local_48;
    if (*(uint8_t *)(((char *)(sub_1453e9e60())) + 672) != 1) {
        if (*(uint8_t *)(((char *)(sub_1453e9e60())) + 672) != 0) goto L_b3;
    }
    sub_144f2b0e0(&local_48);
    *(uint128_t *)a2 = local_48;
L_b3:
    v2 = a1->f0x450_16;
    if (__builtin_expect(!!(v2 != -360), 0)) {
        v3 = (float)(int32_t)v2;
    } else {
        ((void (*)(FD_ANYARGS))sub_14047bb20)(  &v4);
        v3 = as_f32((uint32_t)v4) * 57.295776f;
        v5 = as_u32(v3);
        v6 = (struct s_144ead890_0 *)sub_145389130();
        if (v6 != NULL) {
            if ((uint8_t)sub_144ead890(v6) != 0) {
                v7 = f32_to_i32_trunc(as_f32((uint32_t)(insert128(v4, as_u32(v3 - a1->f0x4f8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v8 = (int16_t)v7 < 181 ? v7 : 360 - v7;
                v9 = sub_145073ad0(1, 1, 0);
                if (__builtin_expect(!!(v8 > 20), 0)) {
                    v10 = a1->f0x4f8_32;
                } else {
                    v10 = v5;
                }
                if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                    v10 = v5;
                }
                v3 = as_f32(v10);
            }
        }
    }
    a1->f0x4f8_f32 = v3;
    *(float_u *)a4 = v3;
    return;
}

float sub_1422c6460(float a1)
{
    float v1, v2, v3;

    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(50.0f, a1)));
    if (v1 != 0.0f) {
        v2 = v1 * 0.02f;
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 0.14999998f));
    } else {
        v3 = 0.0f;
    }
    return 1.0f - v3;
}

void sub_1422c64c0(void *a1, struct s_140b26430_0 *a2)
{
    void *v1;
    uint128_t local_28;

    if (*(uint8_t *)(((char *)(sub_1453e9e60())) + 672) == 1) {
        sub_144f2b0e0(a2); return;
    }
    if (*(uint8_t *)(((char *)(sub_1453e9e60())) + 672) != 0) {
        v1 = ((char *)(a1)) + 1088;
        local_28 = *(uint128_t *)v1;
        if (__builtin_expect(!!((uint8_t)sub_1422c6540(&local_28) == 0), 0)) {
            sub_141f696b0(((uint64_t)(&local_28)), a2); return;
        }
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    sub_144f2b0e0(a2); return;
}

uint64_t sub_1422c6540(void *a1)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), *(uint128_u *)a1));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v1 & 7) == 0);
}

float sub_1422c6560(struct s_1422c6560_0 *a1, struct s_1402eb370_0 *a2)
{
    struct s_1422c6560_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;
    void *v6, *v7;

    if (a1->f0x501_8 != 1) {
        return 1.0f;
    }
    if ((uint8_t)sub_1408b8120() == 0) {
        return 1.0f;
    }
    v1 = (struct s_1422c6560_32 *)sub_1402eb370(a2, 0);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = v1->f0xb224_32 - 1;
    if (v2 > 5) {
        return 1.0f;
    }
    v3 = a1->f0x80_32;
    v4 = a1->f0x94_32;
    v5 = a1->f0x411_8;
    switch ((uint64_t)v2) {
    case 0:
        v6 = ((char *)((void *)a1)) + 112;
        v7 = ((char *)((void *)a1)) + 132;
        break;
    case 1:
        v6 = ((char *)((void *)a1)) + 116;
        v7 = ((char *)((void *)a1)) + 136;
        break;
    case 2:
        v6 = ((char *)((void *)a1)) + 120;
        v7 = ((char *)((void *)a1)) + 140;
        break;
    case 3:
        v6 = ((char *)((void *)a1)) + 124;
        v7 = ((char *)((void *)a1)) + 144;
        break;
    case 4: case 5:
        if (v5 == 0) {
            return as_f32(v3);
        }
        return as_f32(v4);
    default:
        __unreachable();
    }
    return *(float_u *)(v5 != 0 ? (uint64_t)v7 : (uint64_t)v6);
}

void sub_1422c6630(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    *(uint32_u *)a1 = a2;
    sub_1422c6640(a1, a3); return;
}

void sub_1422c6640(void *a1, struct s_141517f60_0 *a2)
{
    uint8_t local_1c[4];

    sub_1414f55e0(local_1c);
    sub_141517f60(a2, a1, local_1c, 2);
    return;
}

void sub_1422c6680(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468524e0;
    return;
}

struct class_14659e650 *class_14619e740__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146852200));
}

struct class_14619e740 *sub_1422c66a0(void)
{
    struct class_14619e740 *v1;

    v1 = (struct class_14619e740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1168, 16);
    if (v1 != NULL) {
        ((struct class_14619e740 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422c66d0(uint64_t a1, struct class_14619e740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619e740 *)(a2))->ctor(); return;
}

void sub_1422c66e0(uint64_t a1, struct class_14619e340 *a2)
{
    struct s_1422c66e0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1422c66e0_33 *v5;
    struct s_1422c66e0_34 *v6;
    struct s_1422c66e0_35 *v7, *v11;
    struct s_1422c66e0_36 *v8, *v10;
    struct s_1422c66e0_37 *v9;
    struct s_1458fb770_0 *v12;

    v1 = (struct s_1422c66e0_32 *)a2->f0x2d0_64;
    if (v1 != NULL) {
        v2 = (struct s_1422c66e0_32 *)atomic_cas64((uint64_t)&a2->f0x2d0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a2)) + 688;
            v5 = (struct s_1422c66e0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1422c66e0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1422c66e0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422c66e0_35 *)v1->f0x0_64;
            if (v7 != v4) {
                v8 = (struct s_1422c66e0_36 *)v1->f0x8_64;
                if (v8 != v4) {
                    v9 = (struct s_1422c66e0_37 *)a2->f0x2c0_64;
                    *(ptr_u *)(a2->f0x2c8_64 + 16) = v9;
                    v9->f0x18_64 = a2->f0x2c8_64;
                    *(uint128_t *)&a2->f0x2c0_64 = 0;
                } else {
                    v1->f0x8_64 = v8->f0x18_64;
                    a2->f0x2c8_64 = 0;
                    v10 = (struct s_1422c66e0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                }
            } else {
                v1->f0x0_64 = v7->f0x10_64;
                a2->f0x2c0_64 = 0;
                v11 = (struct s_1422c66e0_35 *)v1->f0x0_64;
                if (v11 != NULL) {
                    v11->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    a2->vt = ((struct class_14619e340_vtbl *)((void *)&g_14619e340));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_14619e6d8;
    a2->f0x18_64 = (uint64_t)&g_14619e6e8;
    a2->f0x20_64 = (uint64_t)&g_14619e6f8;
    a2->f0x28_64 = (uint64_t)&g_14619e708;
    v12 = (struct s_1458fb770_0 *)a2->f0x278_64;
    if (v12 != NULL) {
        sub_1458fb770(v12, ((struct s_1419c5fc0_1 *)(((char *)((void *)a2)) + 600)));
    }
    a2->f0x1c8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x1d8_64)));
    sub_1456f3600(((char *)((void *)a2)) + 448);
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}

struct class_14619e740 *class_14619e740::ctor()
{
    struct class_14619e740 *self = this;
    v256_t v1;

    ((struct class_14619e340 *)((struct class_14619e340 *)self))->ctor();
    self->vt = ((struct class_14619e740_vtbl *)((void *)&g_14619e740));
    self->f0x8_64 = (uint64_t)&g_14619eac8;
    self->f0x10_64 = (uint64_t)&g_14619ead8;
    self->f0x18_64 = (uint64_t)&g_14619eae8;
    self->f0x20_64 = (uint64_t)&g_14619eaf8;
    self->f0x28_64 = (uint64_t)&g_14619eb08;
    sub_1459f57f0(((struct s_14226c600_0 *)(((char *)((void *)self)) + 640)));
    *(v256_u *)&self->f0x2b0_64 = v256(0, 0, 0, 0);
    self->f0x2d0_64 = 0;
    self->f0x2b0_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1422c6a50)), 0, ((char *)((void *)self)) + 696)));
    v1 = *(v256_t *)&g_14615a660;
    *(uint64_u *)(((char *)((void *)self)) + 736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 744) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 752) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 760) = 0xff7fffffff7fffff;
    self->f0x310_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 768) = 0;
    self->f0x320_64 = 0x3f8000003f800000;
    self->f0x350_64 = 0xfa00000000;
    self->f0x358_32 = 0x41200000;
    self->f0x364_64 = 0;
    self->f0x36c_32 = 0x3ea8f5c3;
    *(uint128_t *)(((char *)((void *)self)) + 880) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 892) = 0;
    self->f0x398_32 = 0x40000000;
    self->f0x3a4_32 = 0x3f800000;
    self->f0x3cc_8 = 0;
    self->f0x3d0_32 = 0x40d00000;
    self->f0x3f4_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 980) = v256(0, 0, 0, 0);
    self->f0x420_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1060) = v1;
    self->f0x444_64 = 0x3dcccccd00000000;
    self->f0x44c_32 = 0x3dcccccd;
    self->f0x450_64 = 0;
    self->f0x455_64 = 0;
    self->f0x460_32 = 1000;
    self->f0x464_64 = 0x1f40000014d;
    self->f0x46c_16 = 0;
    self->f0x470_32 = 0;
    self->f0x474_64 = 0;
    self->f0x47c_64 = 0xbf800000bf800000;
    self->f0x484_64 = 0;
    return self;
}

void sub_1422c6a50(struct s_1422c6c00_0 *a1, struct s_1422c6a50_1 *a2)
{
    uint8_t v1;
    struct s_1422c6a50_1 *v2;
    uint64_t v3, v12, v13, v15, v16;
    uint32_t v4, v7, v9, v10, v11, v14, v17, v18, v20;
    struct s_1422c6a50_32 *v5;
    struct s_142a7faf0_0 *v6;
    void *v8;
    bool v19;
    uint8_t local_2c[4];

    sub_142397c00(local_2c);
    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c);
    v2 = v1 != 0 ? a2 : NULL;
    if (v1 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_1474574c8;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_147457468;
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_1422c6a50_32 *)(*(ptr_u *)(*(uint64_u *)&g_147457460 + ((v3 % v4) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_142a7faf0_0 *)(*(ptr_u *)&g_147bc7ea0));
    while (v5->f0x0_64 != v3) {
        v5 = (struct s_1422c6a50_32 *)v5->f0x58_64;
        if (v5 == NULL) {
            return;
        }
    }
    v7 = v5->f0x8_32;
    v8 = (void *)v5->f0x10_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 464 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v7 & 0xfffffff) * 464;
    v13 = (uint64_t)(v10 >> 4) * 464 + (v10 & 0xf) * 28;
    if (v13 == v12) {
        return;
    }
    v14 = v2->f0x28_32;
    if (v14 == 0) {
        v15 = v13 + 16;
    } else {
        v16 = v12 + 16;
        v17 = 0;
        do {
            if (v10 == v9) {
                v18 = v9;
            } else {
                v18 = v10 + 1;
                for (;;) {
                    v19 = v18 == v9;
                    if (v18 >= v9) {
                        if (v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 464 + (v18 & 0xf)))) goto L_b25;
                    v18 = v18 + 1;
                }
                v18 = v9;
            }
        L_b25:
            v15 = (uint64_t)(v18 >> 4) * 464 + (v18 & 0xf) * 28 + 16;
            if (v15 == v16) {
                return;
            }
            v20 = v17 + 1;
            v10 = v18;
            v17 = v20;
        } while (v17 != v14);
    }
    sub_142a7faf0(v6, *(uint32_u *)(((char *)(v8)) + v15 + 24));
    sub_1422c6c00(a1, (__clobbered_rdx & 0xffffffffffffff00) | 4, 0);
    return;
}

void sub_1422c6c00(struct s_1422c6c00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;
    uint8_t v3, v8;
    uint32_t v4, v6, v7;
    void *v5;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = sub_1422c6de0(a1);
    if ((uint8_t)a2 == 0 && (uint8_t)v1 == 0) {
        return;
    }
    if ((uint8_t)a2 == 1) {
        a1->f0x46d_8 = a1->f0x46d_8 ^ 1;
    }
    v2 = (uint8_t)a2 == 0;
    if ((uint8_t)a2 == 2 || (v2 & a1->f0x3cc_8) != 0) {
        sub_142a7fb30(((struct s_142a7faf0_0 *)(*(uint64_u *)&g_147bc7ea0)));
    }
    v3 = (uint8_t)a2 == 1;
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = *(uint128_t *)(((char *)((void *)a1)) + 768);
    v4 = a1->f0x238_32;
    a1->f0x3e0_32 = a1->f0x244_32;
    a1->f0x3e8_32 = v4;
    a1->f0x3f0_32 = (uint32_t)as_u128(logf(a1->f0x314_32));
    v5 = ((char *)((void *)a1)) + 1040;
    sub_1422c6ea0(a1, (uint8_t)a2, ((struct s_140014c20_0 *)(v5)), &local_5c, ((uint64_t)(((char *)((void *)a1)) + 1004)), ((uint64_t)(((char *)((void *)a1)) + 996)), ((uint64_t)(((char *)((void *)a1)) + 1144)));
    v6 = local_5c;
    a1->f0x3f4_32 = (uint32_t)as_u128(logf(v6));
    a1->f0x489_8 = (a1->f0x474_32 != 0) & v3;
    if ((uint8_t)a3 == 0) {
        v7 = *(uint32_u *)&g_14ab73138;
        a1->f0x450_32 = v7 + (v7 == 0);
    } else {
        sub_1422c71c0(a1, a1->f0x3ec_32, 0);
        v8 = (a1->f0x46d_8 ^ 1) & (a1->f0x45c_8 != 1);
        sub_1422c7270(a1, v6, v8, 1, 1);
        if (v8 == 0) {
            sub_1422c7420(a1, a1->f0x3e4_32);
        }
        local_58 = *(uint128_t *)v5;
        sub_1422c74c0(a1, ((struct s_140005a50_0 *)(&local_58)));
        a1->f0x310_32 = a1->f0x418_32;
        if (a1->f0x350_32 == 0) {
            a1->f0x478_32 = 0;
        }
        sub_1422c74e0(a1);
    }
    a1->f0x45c_8 = a2;
    return;
}

uint64_t sub_1422c6de0(struct s_1422c6de0_0 *a1)
{
    uint64_t rax;
    struct s_1422c6de0_32 *v1;
    float v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    uint8_t v4;

    v1 = ((struct s_1422c6de0_32 *)(*(ptr_u *)&g_1474fc260));
    v2 = a1->f0x300_f32;
    v3 = (rax & 0xffffffffffffff00) | 1;
    v4 = 1;
    v6 = v1->f0x420_f32;
    v5 = a1->f0x238_f32 - a1->f0x3dc_f32;
    v7 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
    if (v6 >= v2 + -1e-6f) {
        if (v2 + 1e-6f >= v6) {
            v8 = a1->f0x304_f32;
            v9 = v1->f0x424_f32;
            if (v9 >= v8 + -1e-6f) {
                v4 = !(v8 + 1e-6f >= v9);
            }
        }
    }
    if (1e-6f >= v7) {
        v10 = a1->f0x314_f32 - a1->f0x320_f32;
        v3 = (rax & 0xffffffffffffff00) | (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) | v4);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

__regs_t sub_1422c6ea0(struct s_1422c6ea0_0 *a1, uint64_t a2, struct s_1422c6ea0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    struct s_1422c6ea0_32 *v1;
    void *v2, *v3, *v4, *v12;
    uint128_t v5, v6, v8, v11, v14, v19;
    uint64_t v7, v9;
    bool v10;
    uint32_t v13, v22, v23;
    float v15, v16, v17, v18, v20, v21;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = ((struct s_140071140_32 *)(*(ptr_u *)&g_1474fc260));
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 1056);
    v6 = sub_1422c8290(a1, v5, v1->f0x424_32);
    v7 = (uint8_t)a2;
    v8 = v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 1, 4, 3), v5, 0, 1, 2, 4);
    v9 = *(int32_u *)(g_14674c720 + (v7 << 2)) + (uint64_t)g_14674c720;
    switch (v7) {
    case 0:
        *(uint128_t *)a3 = v8;
        v10 = a1->f0x3cc_8 != 0;
        *(uint32_u *)a4 = *(uint32_u *)(v10 ? (uint64_t)&a1->f0x3d0_32 : (uint64_t)a1 + 800);
        *(uint32_u *)v4 = a1->f0x3dc_32;
        v11 = *(uint32_u *)(((char *)((void *)a1)) + (a1->f0x46d_8 == 0 ? (v10 ? (uint64_t)1068 : 804) : 984));
        break;
    case 1:
        v12 = ((char *)((void *)a1)) + 768;
        *(uint128_t *)a3 = *(uint128_t *)v12;
        *(uint32_u *)a4 = a1->f0x314_32;
        *(uint32_u *)v4 = a1->f0x3dc_32;
        v13 = a1->f0x474_32;
        *(uint32_u *)v2 = v13;
        if (a1->f0x46d_8 != 1) {
            if (a1->f0x3cc_8 != 1) {
                local_88 = *(uint128_t *)v12;
                v14 = sub_1422c83e0(a1, &local_88);
                v15 = f32_min_x86(a1->f0x314_f32, as_f32((uint32_t)v14));
                *(float_u *)a4 = v15;
                v16 = a1->f0x3a4_f32;
                v17 = a1->f0x3a0_f32;
                v18 = a1->f0x3c0_f32;
                v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 - v17), 0x3f800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 - v15) & (uint128_t)as_u32((v15 - v16) / (v17 - v16)));
                v20 = a1->f0x3c4_f32;
                v11 = ((uint128_t (*)(FD_ANYARGS))sub_140427cb0)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) - v20), 0x3f800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 - as_f32((uint32_t)v19)) & insert128(v19, as_u32((as_f32((uint32_t)v19) - v18) / (v20 - v18)), 0, 32)), 8,   &v9);
                v21 = a1->f0x428_f32;
                *(float_u *)v3 = f32_fma(as_f32((uint32_t)v11), a1->f0x42c_f32 - v21, v21);
                return __regs(  v9,   v11);
            }
            v11 = a1->f0x42c_32;
        } else {
            v11 = a1->f0x3d8_32;
        }
        *(uint32_u *)v3 = v11;
        return __regs(  v13,   v11);
    case 2:
        *(uint128_t *)a3 = v8;
        *(uint32_u *)a4 = a1->f0x3d0_32;
        *(uint32_u *)v4 = a1->f0x3dc_32;
        v11 = *(uint32_u *)(a1->f0x46d_8 != 0 ? (uint64_t)&a1->f0x3d8_32 : (uint64_t)&a1->f0x42c_32);
        break;
    case 3:
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        sub_1422c7cb0(a1, ((struct s_1400044d0_16 *)(&local_68)), &local_78);
        *(uint128_t *)a3 = local_68;
        *(uint32_u *)a4 = a1->f0x3a0_32;
        *(uint32_u *)v4 = a1->f0x3dc_32;
        v22 = *(uint32_u *)(a1->f0x46d_8 != 0 ? (uint64_t)&a1->f0x3d8_32 : (uint64_t)a1 + 804);
        *(uint32_u *)v3 = v22;
        v9 = a1->f0x474_32;
        v11 = v22;
        *(uint32_u *)v2 = v9;
        return __regs(  v9,   v11);
    case 4:
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
        a3->f0x8_32 = v6;
        *(uint32_u *)a4 = a1->f0x3d0_32;
        *(uint32_u *)v4 = a1->f0x3e8_32;
        v23 = a1->f0x3e0_32;
        *(uint32_u *)v3 = v23;
        *(uint32_u *)v2 = 0;
        return __regs(  v9,   v23);
    default:
        __indirect_jump(__undef64(),   v9,   g_14674c720,   a3,   (uint32_t)a2,   a1,   a4,   v2,   v4,   v3);
    }
    *(uint32_u *)v3 = v11;
    v9 = a1->f0x470_32;
    *(uint32_u *)v2 = v9;
    return __regs(  v9,   v11);
}

int8_t sub_1422c71c0(struct s_1422c71c0_0 *a1, uint128_t a2, uint8_t a3)
{
    float v1, v3;
    uint128_t v2;

    if (a1->f0x46d_8 == 1 && a1->f0x450_32 == 0) {
        return 0;
    }
    v1 = a1->f0x238_f32;
    v2 = sub_14061ba90(a2);
    if (a3 != 0) {
        v2 = sub_1422c84e0(a1, a1->f0x31c_32, v2);
    }
    v3 = v1 - as_f32((uint32_t)v2);
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        sub_14061ba70(a1, v2);
        sub_1422c74e0(a1);
        if (a1->f0x450_32 == 0) {
            sub_1422c7a00(a1);
        }
        a1->f0x488_8 = 1;
        return 1;
    }
    return 0;
}

void sub_1422c7270(struct s_1422c7270_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    float v1, v2, v3, v6, v7, v8, v10;
    uint128_t v4, v5, v9, v11;
    uint64_t v12;
    uint128_t local_38;

    if (a4 != 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        a2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)sub_1422c83e0(a1, &local_38)))), 0, 32);
    }
    v1 = a1->f0x314_f32 - as_f32((uint32_t)a2);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        return;
    }
    if (a5 != 0) {
        a1->f0x318_32 = a2;
    }
    v2 = a1->f0x3a4_f32;
    a1->f0x314_32 = a2;
    v3 = a1->f0x3a0_f32;
    v4 = a1->f0x238_32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 - as_f32((uint32_t)a2)) & insert128(a2, as_u32((as_f32((uint32_t)a2) - v2) / (v3 - v2)), 0, 32));
    a1->f0x31c_32 = v5;
    sub_1422c71c0(a1, sub_1422c84e0(a1, v5, v4), 0);
    if (a3 == 0) {
        sub_1422c74e0(a1);
    } else {
        if (a1->f0x46d_8 != 1) {
            v6 = a1->f0x3c4_f32;
            v7 = a1->f0x3c0_f32;
            v8 = a1->f0x31c_f32;
            v9 = sub_140427cb0(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 - v6), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 - v8) & (uint128_t)as_u32((v8 - v7) / (v6 - v7))), 8);
            v10 = a1->f0x428_f32;
            v11 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v9), a1->f0x42c_f32 - v10, v10));
        } else {
            v11 = a1->f0x3d8_32;
        }
        v12 = sub_1422c7420(a1, v11);
        sub_1422c74e0(a1);
        if ((uint8_t)v12 != 0) {
            a1->f0x488_8 = 1;
            return;
        }
    }
    if (a1->f0x450_32 == 0) {
        sub_1422c7a00(a1);
    }
    a1->f0x488_8 = 1;
    return;
}

int8_t sub_1422c7420(struct s_1422c7420_0 *a1, uint128_t a2)
{
    float v1, v3, v4;
    uint128_t v2;

    v1 = a1->f0x428_f32;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(a1->f0x42c_f32, as_f32((uint32_t)a2))));
    v3 = as_f32((uint32_t)v2) - a1->f0x244_f32;
    v4 = f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3);
    if (!(1e-6f >= v4)) {
        a1->f0x244_32 = v2;
        sub_1422c74e0(a1);
        if (a1->f0x450_32 == 0) {
            sub_1422c7a00(a1);
        }
        a1->f0x488_8 = 1;
    }
    return !(1e-6f >= v4);
}

void sub_1422c74c0(struct s_1422c74e0_0 *a1, struct s_1422c74c0_1 *a2)
{
    sub_1422c7640(a1, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32); return;
}

void sub_1422c74e0(struct s_1422c74e0_0 *a1)
{
    void *v1;
    uint128_t v2, v4, v7;
    uint8_t v3;
    uint32_t v5, v8, v9;
    uint64_t v6;
    uint128_t local_58;

    v1 = (void *)a1->f0x1c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x238_32;
    v3 = a1->f0x251_8;
    v4 = sub_1422c75c0(a1);
    v5 = a1->f0x248_32;
    v6 = sub_1422c7600(a1);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    if ((uint8_t)v6 != 0) {
        v8 = a1->f0x310_32;
    } else {
        v8 = a1->f0x308_32;
    }
    v9 = a1->f0x314_32;
    local_58 = v7;
    sub_1409e8460(v1, v9, v2, &local_58, v8);
    sub_140aca3d0(((void *)(a1->f0x1c0_64)), v3, v4, v5); return;
}

float sub_1422c75c0(struct s_1422c75c0_0 *a1)
{
    float v1, v2;

    v2 = a1->f0x378_f32 + a1->f0x244_f32;
    v1 = a1->f0x428_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(a1->f0x368_f32 + a1->f0x42c_f32, v2))));
}

uint64_t sub_1422c7600(struct s_1422c7600_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x358_f32;
    v2 = a1->f0x474_32 | a1->f0x450_32;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 == 0) & !(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)));
}

void sub_1422c7640(struct s_1422c74e0_0 *a1, float a2, float a3, uint128_t a4)
{
    void *v1;
    uint64_t local_38;
    uint8_t local_30[8];

    *(float_u *)local_30 = a2;
    *(float_u *)&local_30[4] = a3;
    sub_1422c76a0(a1, &local_38, local_30);
    v1 = ((char *)((void *)a1)) + 768;
    *(uint128_t *)v1 = v_shuffle32x4(insert128(*(uint128_t *)v1, local_38, 0, 64), a4, 0, 1, 4, 3);
    sub_1422c74e0(a1); return;
}

void sub_1422c76a0(struct s_1422c76a0_0 *a1, void *a2, void *a3)
{
    struct s_1422c76a0_32 *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25,
        v26;
    uint8_t v8;
    struct s_1422c76a0_33 *v17;
    uint64_t v18;
    float v20;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1422c76a0_32 *)a1->f0x1c0_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)a3;
        v3 = NULL;
    } else {
        local_60 = v1->f0x19a44_64;
        sub_1422c78e0(a1, ((char *)((void *)a1)) + 448, ((struct s_1408f3960_2 *)(&local_60)), ((struct s_1400947e0_0 *)(&local_68)));
        sub_1422c79c0(((struct s_1422c79c0_0 *)(a1->f0x1c0_64)), &local_70, &local_78);
        v4 = local_70;
        v5 = local_78;
        v6 = *(uint128_u *)(((char *)((void *)a1)) + 892);
        v7 = local_68;
        v3 = (struct s_1422c76a0_32 *)a1->f0x1c0_64;
        v8 = movemask32x4(v_fcmp_une32x4(v6, 0));
        v9 = v_fmin_x86_32x4(v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v10 = (v8 & 5) != 0;
        v11 = (v8 & 0xa) != 0;
        v12 = v_fadd32x4(v_fsub32x4(v9, v_ashr32x4(v_shl32x4(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v6, v6, 0, 2, 6, 7), v7)), v4);
        v13 = v_fadd32x4(v_fsub32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v6, v6, 1, 3, 6, 7), v7), v9), v5);
        v14 = *(uint128_t *)sub_142a7ead0(v3);
        v2 = v_fdiv32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)a3, v14), v12), v13), v14);
    }
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 736);
    v16 = v_select32x4(v_fcmp_olt32x4(v2, v15), v15, v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)a1)) + 752), v2));
    *(uint64_u *)a2 = v16;
    if (a1->f0x3cc_8 != 1 || a1->f0x450_32 != 0) {
        return;
    }
    v17 = (struct s_1422c76a0_33 *)sub_142a7ec50(v3);
    if (v17 == NULL) {
        v18 = *(uint128_t *)(*(uint64_u *)&g_1474fc260 + 1056);
    } else {
        v19 = *(uint128_t *)v17;
        v20 = v17->f0xc_f32 + a1->f0x398_f32;
        v21 = v_fsub32x4(v_shuffle32x4(v16, v16, 0, 1, 4, 4), v19);
        v22 = v_fmul32x4(v21, v21);
        v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = rsqrtps(v24);
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)) & as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v24))) > v20)) {
            return;
        }
        v18 = v_fmuladd32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(v26, v21), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v19);
    }
    *(uint64_u *)a2 = v18;
    return;
}

void sub_1422c78e0(struct s_1422c78e0_0 *a1, void *a2, struct s_1422c78e0_2 *a3, struct s_1422c78e0_3 *a4)
{
    struct s_142a7d690_0 *v1;
    uint64_t v2;
    float v3, v5, v10;
    bool v4;
    uint128_t v6, v7, v8, v9;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_142a7d690_0 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return;
    }
    local_58 = 0;
    sub_142a7ec10(v1, local_70, &local_58);
    v2 = a3->f0x0_64;
    local_68 = v2;
    sub_142a7ec10(v1, local_78, &local_68);
    v3 = a1->f0x238_f32;
    v4 = f32_unordered(v3, 0.0f);
    v5 = *(float_u *)local_78 - *(float_u *)local_70;
    v6 = (uint128_t)as_u32(*(float_u *)&local_78[4] - *(float_u *)&local_70[4]);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        v7 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)v2, 0, 4, -1, -1);
        v8 = v_shuffle32x4((uint128_t)v2, v6, 4, 1, 2, 3);
        v9 = v_fsqrt32x4(v_fmuladd32x4(v8, v8, v_fmul32x4(v7, v7)));
        v10 = as_f32((uint32_t)v9) / as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
        a4->f0x0_f32 = v10 * as_f32((uint32_t)v2);
        v6 = insert128(v9, as_u32(v10 * a3->f0x4_f32), 0, 32);
    } else {
        a4->f0x0_f32 = v5;
    }
    a4->f0x4_32 = v6;
    return;
}

void sub_1422c79c0(struct s_1422c79c0_0 *a1, void *a2, void *a3)
{
    struct s_1422c79c0_32 *v1;
    struct s_142a7dd10_0 *v2;
    uint128_t local_18;

    if (a1 != NULL) {
        v1 = (struct s_1422c79c0_32 *)a1->f0x1ac38_64;
        v2 = ((struct s_1404fbb70_58 *)(*(ptr_u *)(v1->f0x199c0_64 + 32)));
        local_18 = *(uint128_t *)(((char *)((void *)v1)) + 0x199d0);
        sub_142a7ec30(v2, &local_18, a2, a3);
    }
    return;
}

void sub_1422c7a00(struct s_1422c7a00_0 *a1)
{
    float v1, v2, v3;
    uint128_t v4, v6, v7, v8, v9;
    struct s_142a7d660_0 *v5;
    uint64_t v10;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x48b_8 != 0), 0)) {
        return;
    }
    *(uint128_t *)local_128 = 0;
    if ((uint8_t)sub_1422c7c00(a1, local_128) == 0) {
        return;
    }
    v1 = a1->f0x47c_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    v3 = v1 + -0.5f;
    v2 = -0.5f + a1->f0x480_f32;
    if (!(1e-8f > f32_fma(v2, v2, v3 * v3))) {
        v4 = *(uint32_u *)&local_128[8];
        local_68 = 0;
        local_78 = 0;
        local_88 = 0;
        v5 = (struct s_142a7d660_0 *)a1->f0x1c0_64;
        local_d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_142a7eb40(v5, &local_d8, v4, ((uint64_t)(&local_68)));
        local_e8 = 0x3f0000003f028f5c;
        sub_142a7eb40(v5, &local_e8, v4, ((uint64_t)(&local_78)));
        local_f8 = 0x3f028f5c3f000000;
        sub_142a7eb40(v5, &local_f8, v4, ((uint64_t)(&local_88)));
        v6 = local_68;
        v7 = (uint128_t)as_u32(v3 * 100.0f);
        v8 = (uint128_t)as_u32(v2 * 100.0f);
        local_98 = v_fmuladd32x4(v_fsub32x4(v6, local_88), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v6, local_78), v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_128));
        sub_1422c7cb0(a1, ((struct s_1400044d0_16 *)(&local_a8)), &local_98);
        v9 = local_a8;
        v10 = (uint64_t)local_108;
    } else {
        local_b8 = *(uint128_t *)local_128;
        sub_1422c7cb0(a1, ((struct s_1400044d0_16 *)(&local_c8)), &local_b8);
        v9 = local_c8;
        v10 = (uint64_t)local_118;
    }
    *(uint128_t *)v10 = v9;
    sub_1422c74c0(a1, ((struct s_140005a50_0 *)(v10)));
    return;
}

int32_t sub_1422c7c00(struct s_1422c7c00_0 *a1, void *a2)
{
    void *v1, *v3;
    struct s_1422c7c00_32 *v2;
    uint64_t v4;
    uint32_t v5;
    uint128_t local_38;

    if (a1->f0x474_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_1422c7c00_32 *)sub_14092eba0(v1, a1->f0x474_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0xb0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, a2)   != 0) {
            sub_14226d680(&local_38);
            v4 = VCALL(v3, 0)(v3, &local_38);
            v5 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 == 0) {
                return v5;
            }
            local_38 = 0;
            VCALL(v3, 6)(v3, &local_38, 1);
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_38);
            return v5;
        }
    }
    return 0;
}

void sub_1422c7cb0(struct s_1422c7cb0_0 *a1, struct s_1422c7d00_1 *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;

    v1 = sub_1422c75c0(a1);
    local_28 = *(uint128_t *)a3;
    v2 = a1->f0x238_32;
    sub_1422c7d00(((struct s_1422c7d00_0 *)(a1)), a2, ((struct s_140847270_0 *)(&local_28)), v1, v2);
    return;
}

void sub_1422c7d00(struct s_1422c7d00_0 *a1, struct s_1422c7d00_1 *a2, struct s_1422c7d00_2 *a3, uint128_t a4, uint32_t a5)
{
    float v1, v3, v4, v5, v6, v7, v24, v25, v27, v30, v31, v33, v36, v37, v39, v42, v43, v45, v48, v49,
        v51, v54, v55, v57, v60, v61, v63, v66, v67, v69, v72, v73, v75, v78, v79;
    uint128_t v2, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v26, v28, v29, v32,
        v34, v35, v38, v40, v41, v44, v46, v47, v50, v52, v53, v56, v58, v59, v62, v64, v65, v68, v70,
        v71, v74, v76, v77, v80, v81;
    uint64_t v8;
    struct s_14226c750_0 *v16;
    uint8_t v17;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a3;
    v3 = a3->f0x8_f32;
    v4 = as_f32((uint32_t)sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v2, a3->f0x4_32));
    v5 = v3 - v4;
    if (0.1f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        v6 = as_f32((uint32_t)a4) * 0.017453292f;
        if (!(1e-6f > as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), insert128(0x3c8efa35, as_u32(f32_fma(-as_f32((uint32_t)a4), 0.017453292f, -0.0f)), 0, 32), insert128(a4, as_u32(v6), 0, 32))))) {
            v7 = v1 * 0.017453292f;
            v8 = as_u128(cosf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = sinf(v6);
            v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)as_u128(cosf(v7)))), 0, 32);
            v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = sinf(v7);
            v13 = (uint32_t)v8;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v12)), 0, 32);
            v16 = (struct s_14226c750_0 *)a1->f0x280_64;
            v17 = a1->f0x2ac_8;
            v18 = rcpps(v14);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_shuffle32x4(insert128(v_shuffle32x4(v15, v10, 0, 4, 2, 3), v8, 64, 64), v15, 0, 1, 2, 4));
            if (!(v3 > v4)) {
                v20 = (uint128_t)as_u32(v3 - as_f32((uint32_t)sub_14226c760(((struct s_140003730_35 *)(v16)), v17)));
                v21 = 0;
            } else {
                v21 = (uint128_t)as_u32(v3 - as_f32((uint32_t)sub_14226c750(v16, v17)));
                v20 = 0;
            }
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v2);
            v23 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v24 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v25 = v24 - as_f32((uint32_t)v23);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v26 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < v24), 0, 32), (uint128_t)as_u32(v5), v20);
            if (!(v24 > as_f32((uint32_t)v23))) {
                v21 = (uint128_t)as_u32(v5);
            }
            v27 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v26)) * 0.5f;
            v28 = insert128(v21, as_u32(v27), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v2);
            v29 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v30 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v31 = v30 - as_f32((uint32_t)v29);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v30), 0, 32), v28, v26);
            if (!(v30 > as_f32((uint32_t)v29))) {
                v21 = v28;
            }
            v33 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v32)) * 0.5f;
            v34 = insert128(v21, as_u32(v33), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v2);
            v35 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v36 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v37 = v36 - as_f32((uint32_t)v35);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v38 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v36), 0, 32), v34, v32);
            if (!(v36 > as_f32((uint32_t)v35))) {
                v21 = v34;
            }
            v39 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v38)) * 0.5f;
            v40 = insert128(v21, as_u32(v39), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), v2);
            v41 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v42 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v43 = v42 - as_f32((uint32_t)v41);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v44 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < v42), 0, 32), v40, v38);
            if (!(v42 > as_f32((uint32_t)v41))) {
                v21 = v40;
            }
            v45 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v44)) * 0.5f;
            v46 = insert128(v21, as_u32(v45), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v2);
            v47 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v48 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v49 = v48 - as_f32((uint32_t)v47);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v49) ^ 0x80000000), v49)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v50 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < v48), 0, 32), v46, v44);
            if (!(v48 > as_f32((uint32_t)v47))) {
                v21 = v46;
            }
            v51 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v50)) * 0.5f;
            v52 = insert128(v21, as_u32(v51), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v2);
            v53 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v54 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v55 = v54 - as_f32((uint32_t)v53);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v56 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v54), 0, 32), v52, v50);
            if (!(v54 > as_f32((uint32_t)v53))) {
                v21 = v52;
            }
            v57 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v56)) * 0.5f;
            v58 = insert128(v21, as_u32(v57), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), v2);
            v59 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v60 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v61 = v60 - as_f32((uint32_t)v59);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v62 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < v60), 0, 32), v58, v56);
            if (!(v60 > as_f32((uint32_t)v59))) {
                v21 = v58;
            }
            v63 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v62)) * 0.5f;
            v64 = insert128(v21, as_u32(v63), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), v2);
            v65 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v66 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v67 = v66 - as_f32((uint32_t)v65);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v68 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < v66), 0, 32), v64, v62);
            if (!(v66 > as_f32((uint32_t)v65))) {
                v21 = v64;
            }
            v69 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v68)) * 0.5f;
            v70 = insert128(v21, as_u32(v69), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0), v2);
            v71 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v72 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v73 = v72 - as_f32((uint32_t)v71);
            if (0.1f >= f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73)) {
                *(uint128_t *)a2 = v22;
                return;
            }
            v74 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < v72), 0, 32), v70, v68);
            if (!(v72 > as_f32((uint32_t)v71))) {
                v21 = v70;
            }
            v75 = (as_f32((uint32_t)v21) + as_f32((uint32_t)v74)) * 0.5f;
            v76 = insert128(v21, as_u32(v75), 0, 32);
            v22 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v2);
            v77 = sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v78 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            v79 = v78 - as_f32((uint32_t)v77);
            if (!(0.1f >= f32_max_x86(as_f32(as_u32(v79) ^ 0x80000000), v79))) {
                v80 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < v78), 0, 32), v76, v74);
                if (v78 > as_f32((uint32_t)v77)) {
                    v75 = as_f32((uint32_t)v21);
                }
                v81 = (uint128_t)as_u32((v75 + as_f32((uint32_t)v80)) * 0.5f);
                v22 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v19, v2);
                sub_1422c8290(((struct s_14061ba70_0 *)(a1)), v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            }
            *(uint128_t *)a2 = v22;
        } else {
            *(uint128_t *)a2 = *(uint128_t *)a3;
            a2->f0x8_f32 = v4;
        }
    }
    return;
}

float sub_1422c8290(struct s_1422c8290_0 *a1, uint128_t a2, uint128_t a3)
{
    if (a1->f0x3cc_8 == 1) {
        return sub_1422c82c0();
    }
    if (a1->f0x48a_8 != 1) {
        return sub_14226c7f0(((struct s_14226c7f0_0 *)(((char *)((void *)a1)) + 640)), a2, a3);
    }
    return as_f32(a1->f0x2a8_32);
}

float sub_1422c82c0(void)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v23;
    uint64_t v2, v22;
    struct s_1422c82c0_32 *v3;
    void *v7, *v15, *v18;
    uint128_t v12, v16;

    v1 = *(uint32_u *)&g_147457468;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint64_u *)&g_1474574c8;
    v3 = ((struct s_1422c82c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147457460 + ((v2 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) {
            v4 = 0;
            break;
        }
        if (v3->f0x0_64 != v2) goto continue_1422c82fd;
        v5 = v3->f0x8_32;
        if (v5 == 0) {
            v4 = 0;
            break;
        }
        v7 = (void *)v3->f0x10_64;
        v8 = v5 - 1;
        v6 = v3->f0x40_32;
        v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v8;
            v15 = ((char *)(v7)) + (uint64_t)v14 * 464;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20)) != v6) goto continue_1422c8392;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) {
                        return 0.0f;
                    }
                    v22 = v20 & 0xf;
                    return *(float_u *)(((char *)(v7)) + (uint64_t)(v21 >> 4) * 464 + (v22 * 9 + v22 * 18 + v22) + 28);
                continue_1422c8392:
                    v23 = (v19 - 1) & v19;
                    v19 = v23;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                return 0.0f;
            }
            v13 = v14 + 1;
        }
    continue_1422c82fd:
        v3 = (struct s_1422c82c0_32 *)v3->f0x58_64;
    }
    return as_f32(v4);
}

float sub_1422c83e0(struct s_1422c83e0_0 *a1, void *a2)
{
    struct s_1422c83e0_32 *v1;
    float v2, v6, v8, v9, v10, v11;
    uint128_t v3, v4, v5, v7;

    if (a1->f0x3cc_8 != 1) {
        if (a1->f0x46d_8 == 1) {
            return a1->f0x3a0_f32;
        }
        v1 = (struct s_1422c83e0_32 *)a1->f0x2d8_64;
        if (__builtin_expect(!!(v1 == NULL || v1->f0x0_8 != 1), 0)) {
            return a1->f0x3a0_f32;
        }
        v2 = v1->f0xc_f32;
        v3 = v_fsub32x4((uint128_t)v1->f0x4_64, *(uint128_u *)a2);
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = (f32_sqrt(as_f32((uint32_t)v5)) - v2) / (v1->f0x10_f32 - v2);
        v7 = sub_140427cb0(~insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32), 3);
        v8 = a1->f0x3a0_f32;
        v9 = a1->f0x3c8_f32;
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v10 = v9;
        } else {
            v11 = f32_fma(v8 - v9, as_f32((uint32_t)v7), v9);
            if (!(v8 > v9)) {
                v10 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v11))));
            } else {
                v10 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8, v11))));
            }
        }
        return f32_min_x86(v10, v8);
    }
    return as_f32(a1->f0x3d0_32);
}

float sub_1422c84e0(struct s_1422c84e0_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v4, v5;
    uint128_t v3;

    v1 = a1->f0x3c0_f32;
    v2 = a1->f0x43c_f32;
    v3 = sub_140427cb0(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v2), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 - as_f32((uint32_t)a2)) & insert128(a2, as_u32((as_f32((uint32_t)a2) - v1) / (v2 - v1)), 0, 32)), 5);
    v4 = a1->f0x438_f32;
    v5 = f32_fma(-v4, as_f32((uint32_t)v3), -0.0f);
    return as_f64(v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v5), 0, 32), insert128(v3, as_u32(v5), 0, 32), (uint128_t)as_u32(f32_min_x86(v4 * as_f32((uint32_t)v3), as_f32((uint32_t)a3)))));
}

struct class_146310470 *class_14619e708::ctor_2(uint32_t a2)
{
    struct class_14619e708 *self = this;
    struct s_1422c8580_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1422c8580_33 *v5;
    struct s_1422c8580_34 *v6;
    struct s_1422c8580_35 *v7, *v11;
    struct s_1422c8580_36 *v8, *v10;
    struct s_1422c8580_37 *v9;
    struct class_146310470 *v12;
    struct s_1458fb770_0 *v13;

    v1 = (struct s_1422c8580_32 *)self->f0x2a8_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)self)) + 648;
        if ((uint64_t)self != 0xfffffffffffffd78) {
            v3 = (struct s_1422c8580_32 *)atomic_cas64((uint64_t)&self->f0x2a8_64, (uint64_t)v1, 0);
            v4 = v1 == v3;
            if ((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
                v5 = (struct s_1422c8580_33 *)v1->f0x18_64;
                for (; v5 != NULL; v5 = ((struct s_1422c8580_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1422c8580_34 *)v5->f0x8_64;
                    if (v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1422c8580_35 *)v1->f0x0_64;
                if (v7 != v2) {
                    v8 = (struct s_1422c8580_36 *)v1->f0x8_64;
                    if (v8 != v2) {
                        v9 = (struct s_1422c8580_37 *)self->f0x298_64;
                        *(ptr_u *)(self->f0x2a0_64 + 16) = v9;
                        v9->f0x18_64 = self->f0x2a0_64;
                        *(uint128_u *)&self->f0x298_64 = 0;
                    } else {
                        v1->f0x8_64 = v8->f0x18_64;
                        self->f0x2a0_64 = 0;
                        v10 = (struct s_1422c8580_36 *)v1->f0x8_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    }
                } else {
                    v1->f0x0_64 = v7->f0x10_64;
                    self->f0x298_64 = 0;
                    v11 = (struct s_1422c8580_35 *)v1->f0x0_64;
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        v11->f0x18_64 = 0;
                    } else {
                        v1->f0x8_64 = 0;
                    }
                }
                v1->f0x10_64 = v1->f0x10_64 - 1;
            }
        }
    }
    v12 = ((struct class_146310470 *)(((char *)((void *)self)) - 40));
    v12->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)self)) - 32) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)self)) - 24) = (void *)&g_14619e6d8;
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_14619e6e8;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_14619e6f8;
    self->vt = ((struct class_14619e708_vtbl *)((void *)&g_14619e708));
    v13 = (struct s_1458fb770_0 *)self->f0x250_64;
    if (v13 != NULL) {
        sub_1458fb770(v13, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 560)));
    }
    self->f0x1a0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1b0_64)));
    sub_1456f3600(((char *)((void *)self)) + 408);
    ((struct class_146310470 *)(v12))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 144);
    }
    return v12;
}

struct class_146310470 *class_14619e6f8::ctor_2(uint32_t a2)
{
    struct class_14619e6f8 *self = this;
    struct s_1422c8730_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1422c8730_33 *v5;
    struct s_1422c8730_34 *v6;
    struct s_1422c8730_35 *v7, *v11;
    struct s_1422c8730_36 *v8, *v10;
    struct s_1422c8730_37 *v9;
    struct class_146310470 *v12;
    struct s_1458fb770_0 *v13;

    v1 = (struct s_1422c8730_32 *)self->f0x2b0_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)self)) + 656;
        if ((uint64_t)self != 0xfffffffffffffd70) {
            v3 = (struct s_1422c8730_32 *)atomic_cas64((uint64_t)&self->f0x2b0_64, (uint64_t)v1, 0);
            v4 = v1 == v3;
            if ((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
                v5 = (struct s_1422c8730_33 *)v1->f0x18_64;
                for (; v5 != NULL; v5 = ((struct s_1422c8730_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1422c8730_34 *)v5->f0x8_64;
                    if (v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1422c8730_35 *)v1->f0x0_64;
                if (v7 != v2) {
                    v8 = (struct s_1422c8730_36 *)v1->f0x8_64;
                    if (v8 != v2) {
                        v9 = (struct s_1422c8730_37 *)self->f0x2a0_64;
                        *(ptr_u *)(self->f0x2a8_64 + 16) = v9;
                        v9->f0x18_64 = self->f0x2a8_64;
                        *(uint128_u *)&self->f0x2a0_64 = 0;
                    } else {
                        v1->f0x8_64 = v8->f0x18_64;
                        self->f0x2a8_64 = 0;
                        v10 = (struct s_1422c8730_36 *)v1->f0x8_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    }
                } else {
                    v1->f0x0_64 = v7->f0x10_64;
                    self->f0x2a0_64 = 0;
                    v11 = (struct s_1422c8730_35 *)v1->f0x0_64;
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        v11->f0x18_64 = 0;
                    } else {
                        v1->f0x8_64 = 0;
                    }
                }
                v1->f0x10_64 = v1->f0x10_64 - 1;
            }
        }
    }
    v12 = ((struct class_146310470 *)(((char *)((void *)self)) - 32));
    v12->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)self)) - 24) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_14619e6d8;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_14619e6e8;
    self->vt = ((struct class_14619e6f8_vtbl *)((void *)&g_14619e6f8));
    self->f0x8_64 = (uint64_t)&g_14619e708;
    v13 = (struct s_1458fb770_0 *)self->f0x258_64;
    if (v13 != NULL) {
        sub_1458fb770(v13, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 568)));
    }
    self->f0x1a8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1b8_64)));
    sub_1456f3600(((char *)((void *)self)) + 416);
    ((struct class_146310470 *)(v12))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 144);
    }
    return v12;
}

struct class_146310470 *class_14619e6e8::ctor_2(uint32_t a2)
{
    struct class_14619e6e8 *self = this;
    struct s_1422c88e0_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1422c88e0_33 *v5;
    struct s_1422c88e0_34 *v6;
    struct s_1422c88e0_35 *v7, *v11;
    struct s_1422c88e0_36 *v8, *v10;
    struct s_1422c88e0_37 *v9;
    struct class_146310470 *v12;
    struct s_1458fb770_0 *v13;

    v1 = (struct s_1422c88e0_32 *)self->f0x2b8_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)self)) + 664;
        if ((uint64_t)self != 0xfffffffffffffd68) {
            v3 = (struct s_1422c88e0_32 *)atomic_cas64((uint64_t)&self->f0x2b8_64, (uint64_t)v1, 0);
            v4 = v1 == v3;
            if ((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
                v5 = (struct s_1422c88e0_33 *)v1->f0x18_64;
                for (; v5 != NULL; v5 = ((struct s_1422c88e0_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1422c88e0_34 *)v5->f0x8_64;
                    if (v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1422c88e0_35 *)v1->f0x0_64;
                if (v7 != v2) {
                    v8 = (struct s_1422c88e0_36 *)v1->f0x8_64;
                    if (v8 != v2) {
                        v9 = (struct s_1422c88e0_37 *)self->f0x2a8_64;
                        *(ptr_u *)(self->f0x2b0_64 + 16) = v9;
                        v9->f0x18_64 = self->f0x2b0_64;
                        *(uint128_u *)&self->f0x2a8_64 = 0;
                    } else {
                        v1->f0x8_64 = v8->f0x18_64;
                        self->f0x2b0_64 = 0;
                        v10 = (struct s_1422c88e0_36 *)v1->f0x8_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    }
                } else {
                    v1->f0x0_64 = v7->f0x10_64;
                    self->f0x2a8_64 = 0;
                    v11 = (struct s_1422c88e0_35 *)v1->f0x0_64;
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        v11->f0x18_64 = 0;
                    } else {
                        v1->f0x8_64 = 0;
                    }
                }
                v1->f0x10_64 = v1->f0x10_64 - 1;
            }
        }
    }
    v12 = ((struct class_146310470 *)(((char *)((void *)self)) - 24));
    v12->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_14619e6d8;
    self->vt = ((struct class_14619e6e8_vtbl *)((void *)&g_14619e6e8));
    self->f0x8_64 = (uint64_t)&g_14619e6f8;
    self->f0x10_64 = (uint64_t)&g_14619e708;
    v13 = (struct s_1458fb770_0 *)self->f0x260_64;
    if (v13 != NULL) {
        sub_1458fb770(v13, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 576)));
    }
    self->f0x1b0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1c0_64)));
    sub_1456f3600(((char *)((void *)self)) + 424);
    ((struct class_146310470 *)(v12))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 144);
    }
    return v12;
}

struct class_146310470 *class_14619e6d8::ctor_2(uint32_t a2)
{
    struct class_14619e6d8 *self = this;
    struct s_1422c8a90_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1422c8a90_33 *v5;
    struct s_1422c8a90_34 *v6;
    struct s_1422c8a90_35 *v7, *v11;
    struct s_1422c8a90_36 *v8, *v10;
    struct s_1422c8a90_37 *v9;
    struct class_146310470 *v12;
    struct s_1458fb770_0 *v13;

    v1 = (struct s_1422c8a90_32 *)self->f0x2c0_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)self)) + 672;
        if ((uint64_t)self != 0xfffffffffffffd60) {
            v3 = (struct s_1422c8a90_32 *)atomic_cas64((uint64_t)&self->f0x2c0_64, (uint64_t)v1, 0);
            v4 = v1 == v3;
            if ((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
                v5 = (struct s_1422c8a90_33 *)v1->f0x18_64;
                for (; v5 != NULL; v5 = ((struct s_1422c8a90_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1422c8a90_34 *)v5->f0x8_64;
                    if (v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1422c8a90_35 *)v1->f0x0_64;
                if (v7 != v2) {
                    v8 = (struct s_1422c8a90_36 *)v1->f0x8_64;
                    if (v8 != v2) {
                        v9 = (struct s_1422c8a90_37 *)self->f0x2b0_64;
                        *(ptr_u *)(self->f0x2b8_64 + 16) = v9;
                        v9->f0x18_64 = self->f0x2b8_64;
                        *(uint128_u *)&self->f0x2b0_64 = 0;
                    } else {
                        v1->f0x8_64 = v8->f0x18_64;
                        self->f0x2b8_64 = 0;
                        v10 = (struct s_1422c8a90_36 *)v1->f0x8_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    }
                } else {
                    v1->f0x0_64 = v7->f0x10_64;
                    self->f0x2b0_64 = 0;
                    v11 = (struct s_1422c8a90_35 *)v1->f0x0_64;
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        v11->f0x18_64 = 0;
                    } else {
                        v1->f0x8_64 = 0;
                    }
                }
                v1->f0x10_64 = v1->f0x10_64 - 1;
            }
        }
    }
    v12 = ((struct class_146310470 *)(((char *)((void *)self)) - 16));
    v12->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_14619e6c8;
    self->vt = ((struct class_14619e6d8_vtbl *)((void *)&g_14619e6d8));
    self->f0x8_64 = (uint64_t)&g_14619e6e8;
    self->f0x10_64 = (uint64_t)&g_14619e6f8;
    self->f0x18_64 = (uint64_t)&g_14619e708;
    v13 = (struct s_1458fb770_0 *)self->f0x268_64;
    if (v13 != NULL) {
        sub_1458fb770(v13, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 584)));
    }
    self->f0x1b8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1c8_64)));
    sub_1456f3600(((char *)((void *)self)) + 432);
    ((struct class_146310470 *)(v12))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 144);
    }
    return v12;
}

struct class_146310470 *class_14619e6c8::ctor_2(uint32_t a2)
{
    struct class_14619e6c8 *self = this;
    struct s_1422c8c40_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1422c8c40_33 *v5;
    struct s_1422c8c40_34 *v6;
    struct s_1422c8c40_35 *v7, *v11;
    struct s_1422c8c40_36 *v8, *v10;
    struct s_1422c8c40_37 *v9;
    struct class_146310470 *v12;
    struct s_1458fb770_0 *v13;

    v1 = (struct s_1422c8c40_32 *)self->f0x2c8_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)self)) + 680;
        if ((uint64_t)self != 0xfffffffffffffd58) {
            v3 = (struct s_1422c8c40_32 *)atomic_cas64((uint64_t)&self->f0x2c8_64, (uint64_t)v1, 0);
            v4 = v1 == v3;
            if ((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
                v5 = (struct s_1422c8c40_33 *)v1->f0x18_64;
                for (; v5 != NULL; v5 = ((struct s_1422c8c40_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1422c8c40_34 *)v5->f0x8_64;
                    if (v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1422c8c40_35 *)v1->f0x0_64;
                if (v7 != v2) {
                    v8 = (struct s_1422c8c40_36 *)v1->f0x8_64;
                    if (v8 != v2) {
                        v9 = (struct s_1422c8c40_37 *)self->f0x2b8_64;
                        *(ptr_u *)(self->f0x2c0_64 + 16) = v9;
                        v9->f0x18_64 = self->f0x2c0_64;
                        *(uint128_u *)&self->f0x2b8_64 = 0;
                    } else {
                        v1->f0x8_64 = v8->f0x18_64;
                        self->f0x2c0_64 = 0;
                        v10 = (struct s_1422c8c40_36 *)v1->f0x8_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    }
                } else {
                    v1->f0x0_64 = v7->f0x10_64;
                    self->f0x2b8_64 = 0;
                    v11 = (struct s_1422c8c40_35 *)v1->f0x0_64;
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        v11->f0x18_64 = 0;
                    } else {
                        v1->f0x8_64 = 0;
                    }
                }
                v1->f0x10_64 = v1->f0x10_64 - 1;
            }
        }
    }
    v12 = ((struct class_146310470 *)(((char *)((void *)self)) - 8));
    v12->vt = ((struct class_146310470_vtbl *)((void *)&g_14619e340));
    self->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    self->f0x8_64 = (uint64_t)&g_14619e6d8;
    self->f0x10_64 = (uint64_t)&g_14619e6e8;
    self->f0x18_64 = (uint64_t)&g_14619e6f8;
    self->f0x20_64 = (uint64_t)&g_14619e708;
    v13 = (struct s_1458fb770_0 *)self->f0x270_64;
    if (v13 != NULL) {
        sub_1458fb770(v13, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 592)));
    }
    self->f0x1c0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1d0_64)));
    sub_1456f3600(((char *)((void *)self)) + 440);
    ((struct class_146310470 *)(v12))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 144);
    }
    return v12;
}

struct class_14619e740 *class_14619e740::deleting_dtor(uint32_t a2)
{
    struct class_14619e740 *self = this;
    struct s_1422c8df0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1422c8df0_33 *v5;
    struct s_1422c8df0_34 *v6;
    struct s_1422c8df0_35 *v7, *v11;
    struct s_1422c8df0_36 *v8, *v10;
    struct s_1422c8df0_37 *v9;
    struct s_1458fb770_0 *v12;

    v1 = (struct s_1422c8df0_32 *)self->f0x2d0_64;
    if (v1 != NULL) {
        v2 = (struct s_1422c8df0_32 *)atomic_cas64((uint64_t)&self->f0x2d0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 688;
            v5 = (struct s_1422c8df0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1422c8df0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1422c8df0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422c8df0_35 *)v1->f0x0_64;
            if (v7 != v4) {
                v8 = (struct s_1422c8df0_36 *)v1->f0x8_64;
                if (v8 != v4) {
                    v9 = (struct s_1422c8df0_37 *)self->f0x2c0_64;
                    *(ptr_u *)(self->f0x2c8_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x2c8_64;
                    *(uint128_t *)&self->f0x2c0_64 = 0;
                } else {
                    v1->f0x8_64 = v8->f0x18_64;
                    self->f0x2c8_64 = 0;
                    v10 = (struct s_1422c8df0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                }
            } else {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x2c0_64 = 0;
                v11 = (struct s_1422c8df0_35 *)v1->f0x0_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v11->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    self->vt = ((struct class_14619e740_vtbl *)((void *)&g_14619e340));
    self->f0x8_64 = (uint64_t)&g_14619e6c8;
    self->f0x10_64 = (uint64_t)&g_14619e6d8;
    self->f0x18_64 = (uint64_t)&g_14619e6e8;
    self->f0x20_64 = (uint64_t)&g_14619e6f8;
    self->f0x28_64 = (uint64_t)&g_14619e708;
    v12 = (struct s_1458fb770_0 *)self->f0x278_64;
    if (v12 != NULL) {
        sub_1458fb770(v12, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 600)));
    }
    self->f0x1c8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1d8_64)));
    sub_1456f3600(((char *)((void *)self)) + 448);
    ((struct class_146310470 *)((struct class_146310470 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 144);
    }
    return self;
}

int8_t class_14619e740::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c9de0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14619e340__vf3(((uint64_t)((struct class_14619e340 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_14619e740__vf4(uint64_t a1, void *a2)
{
    sub_1422c9de0(a2);
    return a2;
}

int32_t sub_1422c8ff0(void)
{
    return 1168;
}

uint64_t class_14619e740::vf9()
{
    uint32_t v1;
    uint64_t v2;

    sub_14582ad20(this);
    sub_1422c9dc0(((struct s_1422c9da0_0 *)(*(uint64_u *)&g_1474fc260)));
    sub_14263a210();
    v1 = *(uint32_u *)&g_14ab73138;
    this->f0x458_32 = v1 + (v1 == 0);
    v2 = *(uint64_u *)&g_147bc7e60;
    sub_14226c600(((struct s_14226c600_0 *)(((char *)((void *)this)) + 640)), *(uint32_u *)&g_147457188);
    this->f0x2d8_64 = v2 + 96;
    return sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 35, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 688)));
}

uint64_t class_14619e740::vf10()
{
    sub_145805550(this);
    sub_1422c9da0(((struct s_1422c9da0_0 *)(*(uint64_u *)&g_1474fc260)));
    sub_144ec8b40();
    *(uint32_u *)(((char *)(sub_140c1a840())) + 1620) = 0xbf800000;
    this->f0x2d8_64 = 0;
    return sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 35, ((struct s_142209460_2 *)(((char *)((void *)this)) + 688)));
}

void class_14619e740::vf16(struct s_140591190_1 *a2)
{
    struct s_1422c90e0_32 *v1;
    float v2, v3, v4, v5, v8;
    uint128_t v6, v7, v11, v12, v13, v14, v15;
    uint32_t v9, v10, v16;
    uint8_t local_6c[4];
    uint32_t local_68;
    uint8_t local_64[4];
    uint64_t local_60;
    uint128_t local_58;

    sub_141f6a410(this, a2);
    sub_1422c5ba0(local_64);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_64)   == 0) {
        sub_1422c5b30(local_6c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_6c)   != 0) {
            sub_1422c9d50(((struct s_1422c9d80_0 *)(*(uint64_u *)&g_1474fc260)));
            sub_142a7fb30(((struct s_142a7faf0_0 *)(*(uint64_u *)&g_147bc7ea0)));
        }
    } else {
        sub_1422c74e0(((struct s_14061ba70_0 *)(this)));
        v1 = ((struct s_1422c90e0_32 *)(*(ptr_u *)&g_1474fc260));
        this->f0x3cc_8 = (uint8_t)sub_1451cc7a0(((void *)(__noarg)), 0);
        this->f0x46d_8 = v1->f0x484_8;
        v3 = this->f0x3a0_f32;
        v2 = this->f0x3a4_f32;
        v4 = this->f0x3c4_f32;
        v5 = this->f0x3c0_f32;
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == v3), 0x3f800000, (uint128_t)as_u32((this->f0x320_f32 - v2) / (v3 - v2)));
        v7 = sub_140427cb0(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) - v4), 0x3f800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 - as_f32((uint32_t)v6)) & insert128(v6, as_u32((as_f32((uint32_t)v6) - v5) / (v4 - v5)), 0, 32)), 8);
        v8 = this->f0x428_f32;
        this->f0x324_f32 = f32_fma(as_f32((uint32_t)v7), this->f0x42c_f32 - v8, v8);
        if ((uint8_t)sub_1422ad030(v1) == 0) {
            v9 = v1->f0x420_32;
            v10 = v1->f0x424_32;
            this->sub_1422c9d40(v9, v10, (uint64_t)(&v11));
            sub_1422c7640(((struct s_14061ba70_0 *)(this)), v9, v10, v11);
            this->f0x310_32 = v11;
            v12 = sub_1422c6460(v1->f0x428_32);
            if (this->f0x3cc_8 != 0) {
                v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) * this->f0x3d0_f32), 0, 32);
            } else {
                v13 = this->f0x320_32;
            }
        } else {
            if (v1->f0x485_8 == 1) {
                this->f0x3cc_8 = 0;
            }
            v14 = *(uint128_t *)(((char *)((void *)v1)) + 1136);
            v15 = sub_1422c8290(((struct s_14061ba70_0 *)(this)), v14, v1->f0x474_32);
            local_58 = v_shuffle32x4(v14, v15, 0, 1, 4, 3);
            sub_1422c74c0(((struct s_14061ba70_0 *)(this)), ((struct s_140005a50_0 *)(&local_58)));
            this->f0x310_32 = v15;
            v16 = this->f0x314_32;
            local_60 = v14;
            local_68 = v16;
            sub_142a7ecf0(v1, ((char *)((void *)this)) + 448, ((struct s_140008a30_3 *)(&local_60)), v16, ((uint64_t)(&local_68)));
            v13 = local_68;
        }
        sub_1422c7270(((struct s_14061ba70_0 *)(this)), v13, 1, 1, 1);
        sub_142a7eab0(((struct s_1422c76a0_32 *)(this->f0x1c0_64)), this->f0x3cc_8);
    }
    return;
}

void class_14619e740::vf25(uint128_t a2)
{
    void *v1;
    uint128_t v2, v4, v7, v8;
    float v3, v6;
    uint8_t v5;
    uint64_t local_50;

    ((struct class_14619e340 *)((struct class_14619e340 *)this))->vf25();
    sub_142a7ea80(&local_50, ((char *)((void *)this)) + 448);
    v1 = (void *)local_50;
    if (v1 != NULL) {
        if (this->f0x458_32 != 0) {
            ((void (*)(FD_ANYARGS))sub_142a7ecc0)(v1,   &v2);
            v3 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - this->f0x458_32) * 0.0033333334f;
            v4 = sub_140427cb0(~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32), 5);
            sub_1456f33c0(((struct s_1456f33c0_0 *)(local_50)), ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32));
            if ((int32_t)(*(uint32_u *)&g_14ab73138 - this->f0x458_32) >= 300) {
                sub_142a7ecb0(((void *)(local_50)));
                this->f0x458_32 = 0;
            }
        }
    }
    this->sub_1422c9c40(a2);
    v5 = this->f0x48b_8;
    if (v5 != 0) {
        this->f0x48b_8 = v5 - 1;
    }
    if (this->f0x488_8 == 1) {
        v6 = this->f0x47c_f32;
        if (v6 > 0.0f) {
            v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)this->f0x480_32, 0, 4, 2, 3);
            v8 = (uint128_t)as_u32(as_f32((uint32_t)a2) * this->f0x484_f32);
            this->f0x47c_64 = v_fmuladd32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
            this->f0x488_8 = 0;
        }
    }
    sub_1456f3600(&local_50);
    return;
}

struct s_1403b9850_0 *class_14619e740::vf26()
{
    struct s_145a28880_16 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_145a28880_16 *)((struct class_14619e340 *)((struct class_14619e340 *)this))->vf26();
    *(uint128_t *)(((char *)((void *)this)) + 736) = *(uint128_t *)&g_1491c1ba0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = *(uint128_t *)&g_1491c1bb0;
    this->f0x310_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    v2 = this->f0x420_32;
    v3 = this->f0x448_f32 + this->f0x440_f32;
    this->f0x444_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    this->f0x251_8 = 0;
    this->f0x248_32 = v2;
    return v1;
}

void class_14619e740::vf51()
{
    *(uint8_t *)(*(uint64_u *)&g_1474fc260 + 1156) = this->f0x46d_8;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    ((struct class_14619e340 *)((struct class_14619e340 *)this))->vf51((uint64_t)(__noarg)); return;
}

int8_t class_14619e740::vf107()
{
    struct s_1422c95b0_32 *v1;
    uint64_t v2, v5;
    float v3;
    void *v4;

    v1 = ((struct s_1402254e0_33 *)(*(ptr_u *)&g_1474fc260));
    v2 = class_14619e740__vf112();
    v3 = this->f0x24c_f32;
    v4 = ((char *)((void *)v1)) + ((uint64_t)((uint32_t)v2 == 1) << 2);
    sub_1456f32e0(this, v1->f0x408_32, v3 * *(float_u *)(((char *)(v4)) + 352), v3 * *(float_u *)(((char *)(v4)) + 360));
    this->f0x470_32 = (uint32_t)sub_14074ba20(((struct s_14074ba20_0 *)(v1)));
    v5 = sub_142a7eaa0(*(uint32_u *)*(uint64_u *)(*(uint64_u *)(this->f0x1c0_64 + 0x199d0) + 32));
    this->f0x48a_8 = v5;
    return v5;
}

struct s_1406266d0_16 *class_14619e740::vf108()
{
    struct s_1422c9630_32 *v1;
    struct s_1422c9630_33 *v2;
    uint32_t v3, v5;
    struct s_1422c9630_34 *v4;
    struct s_1422c9630_35 *v6;
    void *v7;
    uint128_t v8, v9;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_1401f1630_16 *)(*(ptr_u *)&g_1474fc260));
    this->sub_1422c9860();
    this->sub_1422c9a40();
    this->sub_1422c9b00();
    v2 = (struct s_1422c9630_33 *)this->f0x1c0_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x19aac_8) != 0) {
            local_58 = 0;
            v3 = this->f0x320_32;
            sub_1409e8460(v2, v3, 0.0, &local_58, 0);
        }
    }
    sub_144ec8b40();
    v4 = (struct s_1422c9630_34 *)sub_140c1a840();
    v4->f0x654_32 = this->f0x314_32;
    sub_140931570(((struct s_1401d04d0_70 *)(*(uint64_u *)&g_147bc7e88)), __noarg, 1);
    v5 = v1->f0x4b8_32;
    if (v5 != 0) {
        v6 = (struct s_1422c9630_35 *)sub_140c1a850(v4, v5);
        if (v6 != NULL) {
            v7 = (void *)v6->f0xb0_64;
            local_88 = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, &local_88)   != 0) {
                local_78 = 0;
                sub_14226d680(local_8c);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, local_8c)   == 0) {
                    v8 = 0;
                } else {
                    VCALL(v7, 6)(v7, &local_78, 1);
                    v8 = local_78;
                }
                v9 = v_fadd32x4(v8, local_88);
                local_88 = v9;
                local_68 = v_shuffle32x4(v_shuffle32x4(v9, sub_1422c8290(((struct s_14061ba70_0 *)(this)), v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3)), 0, 1, 4, 3), v9, 0, 1, 2, 4);
                sub_1422c74c0(((struct s_14061ba70_0 *)(this)), ((struct s_140005a50_0 *)(&local_68)));
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 1056);
    return (struct s_1406266d0_16 *)sub_140626680(((void *)(this->f0x1c0_64)), &local_48);
}

void class_14619e740::vf109()
{
    void *v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_14619e340 *)((struct class_14619e340 *)this))->vf109();
    v1 = (void *)this->f0x1c0_64;
    if (v1 != NULL) {
        local_38 = 0;
        local_28 = 0;
        sub_141833ce0(v1, &local_28, &local_38);
        ((uint128_t (*)(FD_ANYARGS))sub_14226cfb0)(__noarg, ((char *)((void *)this)) + 448,   &v2);
        this->f0x3a4_32 = v2;
    }
    return;
}

void *class_14619e740__vf110(uint64_t a1, void *a2)
{
    sub_141b161e0(((struct s_14027a5a0_34 *)(*(uint64_u *)&g_1474fc260)), a2);
    return a2;
}

int32_t class_14619e740__vf112(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 768);
    return v2;
}

void class_14619e740::sub_1422c9860()
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v4, v6, v7, v8;
    uint128_t v3, v5, v10, v11;
    uint8_t v9;
    uint128_t local_68;

    v1 = this->f0x450_32;
    if (v1 == 0) {
        return;
    }
    v2 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v1) / (float)(int32_t)this->f0x460_32;
    v3 = sub_140427cb0(~insert128(xmm0, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), 6);
    v4 = this->f0x3f0_f32;
    v5 = expf(f32_fma(as_f32((uint32_t)v3), this->f0x3f4_f32 - v4, v4));
    v6 = this->f0x3e8_f32;
    v7 = this->f0x3e0_f32;
    v8 = this->f0x3e4_f32;
    sub_1422c71c0(((struct s_14061ba70_0 *)(this)), f32_fma(as_f32((uint32_t)v3), this->f0x3ec_f32 - v6, v6), 0);
    v9 = (this->f0x46d_8 ^ 1) & (this->f0x45c_8 != 1);
    sub_1422c7270(((struct s_14061ba70_0 *)(this)), v5, v9, 0, 1);
    if (v9 == 0) {
        sub_1422c7420(((struct s_14061ba70_0 *)(this)), f32_fma(as_f32((uint32_t)v3), v8 - v7, v7));
    }
    if (this->f0x489_8 != 1) {
        v10 = *(uint128_t *)(((char *)((void *)this)) + 1024);
        v11 = (uint32_t)v3;
        local_68 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 1040), v10), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        sub_1422c74c0(((struct s_14061ba70_0 *)(this)), ((struct s_140005a50_0 *)(&local_68)));
    } else {
        sub_1422c7a00(((struct s_14061ba70_0 *)(this)));
    }
    this->f0x310_32 = this->f0x308_32;
    if (__builtin_expect(!!((int32_t)(*(uint32_u *)&g_14ab73138 - this->f0x450_32) >= (int32_t)this->f0x460_32), 0)) {
        this->f0x450_32 = 0;
        sub_142a7eac0(((struct s_1422c76a0_32 *)(this->f0x1c0_64)), 0);
        this->f0x489_8 = 0;
        this->f0x478_32 = 0;
        sub_1422c9be0(((struct s_14061ba70_0 *)(this))); return;
    }
    return;
}

void class_14619e740::sub_1422c9a40()
{
    uint128_t xmm0;
    uint32_t v1;
    uint32_t v2, v4;
    void *v3;
    float v5, v7;
    uint128_t v6;

    v1 = this->f0x454_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab73138 - v1;
    v3 = ((char *)((void *)this)) + ((uint64_t)this->f0x46c_8 << 2);
    v4 = *(uint32_u *)(((char *)(v3)) + 1124);
    v5 = (float)v2 / (float)v4;
    v6 = sub_140427cb0(~insert128(xmm0, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32), *(uint32_u *)(((char *)(v3)) + 860));
    v7 = this->f0x370_f32;
    this->f0x378_f32 = f32_fma(as_f32((uint32_t)v6), this->f0x374_f32 - v7, v7);
    if (v2 >= v4) {
        this->f0x454_32 = 0;
    }
    sub_1422c74e0(((struct s_14061ba70_0 *)(this)));
    if (__builtin_expect(!!(this->f0x450_32 == 0), 0)) {
        sub_1422c7a00(((struct s_14061ba70_0 *)(this))); return;
    }
    return;
}

void class_14619e740::sub_1422c9b00()
{
    uint128_t xmm0;
    uint32_t v1;
    uint32_t v2, v3;
    float v4;
    uint128_t v5, v7, v8;
    void *v6;

    v1 = this->f0x350_32;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x354_32;
    v3 = *(uint32_u *)&g_14ab73138 - v1;
    v4 = (float)v3 / (float)v2;
    v5 = sub_140427cb0(~insert128(xmm0, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32), 5);
    v6 = ((char *)((void *)this)) + 816;
    v7 = *(uint128_t *)v6;
    v8 = (uint32_t)v5;
    *(uint128_t *)(((char *)((void *)this)) + 768) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 832), v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    if (__builtin_expect(!!(v3 < v2), 1)) {
        sub_1422c74e0(((struct s_14061ba70_0 *)(this))); return;
    }
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    this->f0x350_32 = 0;
    if (this->f0x450_32 == 0) {
        this->f0x478_32 = 0;
    }
    sub_1422c74e0(((struct s_14061ba70_0 *)(this)));
    sub_1422c9be0(((struct s_14061ba70_0 *)(this))); return;
}

void sub_1422c9be0(struct s_1422c9be0_0 *a1)
{
    struct s_142a7d600_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x47c_64 = 0xbf800000bf800000;
    local_28 = 0;
    if ((uint8_t)sub_1422c7c00(a1, &local_28) != 0) {
        v1 = (struct s_142a7d600_0 *)a1->f0x1c0_64;
        if (v1 != NULL) {
            local_18 = local_28;
            sub_142a7eb20(v1, &local_18, ((char *)((void *)a1)) + 1148);
        }
    }
    return;
}

void class_14619e740::sub_1422c9c40(uint128_t a2)
{
    float v1, v2, v3, v4;

    if ((uint8_t)sub_1422c7600(((struct s_14061ba70_0 *)(this))) != 0) {
        v1 = this->f0x308_f32;
        v2 = this->f0x310_f32;
        v3 = v2 - v1;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            v4 = v1 - v2;
            this->f0x310_f32 = f32_fma(v4, 1.0f - as_f32((uint32_t)as_u128(expf(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))) * this->f0x358_f32))), v2);
            sub_1422c74e0(((struct s_14061ba70_0 *)(this))); return;
        }
    }
    return;
}

void class_14619e740::sub_1422c9d40(uint128_t a2, uint128_t a3, uint64_t x1)
{
    sub_1422c8290(((struct s_14061ba70_0 *)(this)), a2, a3); return;
}

void sub_1422c9d50(struct s_1422c9d80_0 *a1)
{
    uint128_t local_18;

    local_18 = u128(0x461c4000461c4000, 0x461c4000461c4000);
    sub_1422c9d80(a1, &local_18, -1.0f, 0);
    return;
}

void sub_1422c9d80(struct s_1422c9d80_0 *a1, void *a2, float a3, uint8_t a4)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = *(uint128_t *)a2;
    a1->f0x480_32 = as_u32(a3);
    a1->f0x485_8 = a4;
    return;
}

void sub_1422c9da0(struct s_1422c9da0_0 *a1)
{
    if (a1->f0x40d_8 != 1) {
        return;
    }
    a1->f0x40d_8 = 0;
    sub_1422b4130(((struct s_1400016d0_33 *)(a1->f0x3f0_64))); return;
}

void sub_1422c9dc0(struct s_1422c9dc0_0 *a1)
{
    if (a1->f0x40d_8 == 0) {
        a1->f0x40d_8 = 1;
        sub_1422b4130(((struct s_1400016d0_33 *)(a1->f0x3f0_64))); return;
    }
    return;
}
