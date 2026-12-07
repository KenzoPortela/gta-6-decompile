#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144abec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2650.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/control/control_140df7970.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/renderer/renderer_141622700.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c6c0.h"
#include "americas/src/sub_story/game/audio/audio_141f887c0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_1436a8490.h"
#include "americas/src/sub_story/game/peds/peds_1437e7fc0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/system/system_143d55610.h"
#include "americas/src/sub_story/game/network/network_143ddd130.h"
#include "americas/src/sub_story/game/network/network_143ddd2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/weapons/weapons_144abeb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"
#include "americas/src/sub_story/game/peds/peds_145ab0c10.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac30.h"

void sub_144abec00(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a922ff0))->dtor(); return;
}

void sub_144abec10(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a9230a0))->dtor(); return;
}

struct class_14659e650 *sub_144abec20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dca218));
}

struct s_145ab0c10_0 *sub_144abec30(void)
{
    struct s_145ab0c10_0 *v1;

    v1 = (struct s_145ab0c10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(68, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ab0c10(v1);
    }
    return v1;
}

void sub_144abec60(uint64_t a1, struct s_145ab0c10_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ab0c10(a2); return;
    }
    return;
}

struct s_144abec70_0 *sub_144abec70(struct s_144abec70_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x60_64 = 0;
    return a1;
}

struct class_1466ceb60 *class_1466ceb60::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466ceb60_vtbl *)((void *)&g_1466ceb60));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = 0x508d95c0ca8db07d;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 304)));
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 320)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 392)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_8 = a3;
    this->f0x208_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 520);
    }
    this->f0x210_64 = 0xffffffff00000000;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    this->f0x21d_8 = a4;
    this->f0x224_64 = 0;
    this->f0x348_64 = 0;
    this->f0x21e_32 = 0;
    this->f0x222_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 621) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 653) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 685) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 717) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 848)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 872)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 896)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 920)));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 944)), 0.0f, 0.0f, 0.0f);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x14;
    if ((*(uint8_t *)&g_14a955012 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x100000);
    }
    if ((*(uint8_t *)&g_14a955092 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x100000);
    }
    return this;
}

struct class_1466ceb60 *class_1466ceb60::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_144abeec0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    uint64_t v7, v9, v11;
    bool v12;

    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 920)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 896)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 872)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 848)));
    v1 = (struct s_1452e2b10_0 *)this->f0x348_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x340_16);
    }
    this->f0x348_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x208_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 520);
    }
    this->f0x208_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 392)))->dtor();
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 320)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 304)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_1466ceb60 *class_1466ceb60::vf4()
{
    struct s_144abf040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ceb60 *v10;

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
            v10 = ((struct class_1466ceb60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ceb60 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x208_64)), this->f0x200_8, this->f0x21d_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466ceb60::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_1467708dc + (v1 << 2)) + (uint64_t)g_1467708dc;
        switch (v1) {
        case 0:
            if (a3 == 1) {
                sub_144ac04f0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_144ac05f0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_144abfab0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144abfa20(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_144ac08e0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144ac06f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac0660(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_144ac0b30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac09c0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_144ac1090(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac0ec0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                return sub_144ac11e0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac1100(this);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_144ac12d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144ac1270(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac1210(this);
            return 0;
        case 8:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                return sub_144ac0e80(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144ac0bd0(this);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466ceb60::vf28()
{
    uint128_t xmm6;
    struct s_144abf2b0_32 *v1;
    uint32_t v2, v12, v13, v15, v16, v19, v28, v43, v45, v46, v47, v48;
    struct s_144abf2b0_33 *v3;
    struct s_144abf2b0_34 *v4, *v41;
    struct s_144abf2b0_35 *v5;
    struct s_144abf2b0_36 *v6;
    bool v7;
    uint64_t v8, v14, v26, v34, v35, v36;
    uint8_t v9, v10, v25, v27, v31, v38, v40, v42;
    void *v11, *v18;
    struct s_144abf2b0_37 *v17;
    struct s_144abf2b0_38 *v20;
    uint128_t v21, v29;
    float v22, v30, v44;
    uint16_t v23, v24, v39;
    struct s_144abf2b0_39 *v32;
    struct s_14399c030_0 *v33;
    struct s_144abf2b0_40 *v37;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = (struct s_144abf2b0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144abf2b0_33 *)sub_144fa1860(v2);
    v4 = (struct s_144abf2b0_34 *)this->f0x208_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_144abf2b0_35 *)sub_144da10f0(v4->f0x9c_32);
    }
    v6 = (struct s_144abf2b0_36 *)sub_140d01e10(v2);
    v7 = v6 == NULL;
    if (v7) {
        v8 = sub_144dd7540(v2);
        v9 = 0;
        v10 = 0;
    } else {
        if (__builtin_expect(!!(v6->f0x5ec3_8 == 0), 1)) {
            v11 = (void *)sub_140a60af0(v1, 0);
            if (v11 != NULL) {
                if ((uint8_t)sub_1452ec100(v11, 1) == 0) {
                    v6->f0x5ec3_8 = 1;
                }
            }
        }
        v8 = sub_144dd7540(v1->f0x9c_32);
        v12 = v6->f0x10_32;
        v9 = (v12 & 2) >> 1;
        v10 = (v12 & 8) >> 3;
    }
    v13 = (uint32_t)v3->f0xe48_64 & 2;
    if (v13 != 0 && this->f0x21c_8 == 0) {
        this->f0x228_32 = *(uint32_u *)&g_14abbef40;
    }
    local_98 = v8;
    if (v5 == NULL) {
        v14 = 0;
    } else {
        v14 = sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 82);
    }
    if (this->f0x219_8 == 1 && !v7 && v14 == 0 && this->f0x208_64 != 0) {
        v15 = v6->f0x10_32;
        if (((uint8_t)v15 & 0x40) != 0) {
            v6->f0x10_32 = v15 & 0xffffffbf;
            this->f0x219_8 = 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f474a0(v1->f0x9c_32, 0) != 0), 0)) {
        return 1;
    }
    v16 = this->f0x228_32;
    if (v16 != 0) {
        v17 = (struct s_144abf2b0_37 *)local_98;
        if (__builtin_expect(!!(v17 == NULL || (v17->f0x10_8 & 0x20) == 0 || v17->f0x898_64 == 0), 0)) {
            v18 = (void *)&g_14a923030;
        } else {
            v18 = (void *)&g_14a923034;
        }
        v19 = *(uint32_u *)v18;
        if ((uint32_t)sub_144dc06c0(v16) > v19) {
            return 1;
        }
    }
    local_a0 = (uint64_t)v1;
    v20 = (struct s_144abf2b0_38 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(v1, 1,   &v21);
    if (v20 == NULL) {
        v22 = as_f32((uint32_t)xmm6);
        v23 = v13;
    } else {
        v24 = v20->f0x2b58_16;
        v26 = v20->f0x308_64;
        v27 = v20->f0x2a45_8;
        v25 = v20->f0x2b5a_8;
        *(uint64_u *)&local_90[8] = v13;
        sub_14501bda0(v26, v27, &local_80, v24, v25);
        v28 = *(uint32_u *)&g_14a9b3f50;
        v29 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v28);
        sub_14501bda0(v20->f0x308_64, v20->f0x2a45_8, local_90, v20->f0x2b54_16, v20->f0x2b56_8);
        v23 = *(uint64_u *)&local_90[8];
        v21 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_90))))), v28);
        v22 = as_f32((uint32_t)v29);
    }
    v30 = *(float_u *)&g_14a923024;
    this->f0x224_32 = f32_fma(v22, v22, as_f32((uint32_t)v21) * as_f32((uint32_t)v21)) > v30 * v30 ? *(uint32_u *)&g_14abbef50 + this->f0x224_32 : 0;
    v31 = (uint8_t)sub_144abfcf0(this);
    this->f0x200_8 = (v31 << 6) | (this->f0x200_8 & 0xbf);
    if (__builtin_expect(!!(v31 != 0), 0)) {
        return 1;
    }
    v32 = (struct s_144abf2b0_39 *)local_a0;
    if (!v7 && v6->f0x5dd9_8 == 0) {
        *(uint8_t *)local_90 = 0;
        v33 = (struct s_14399c030_0 *)sub_145226dc0(v32->f0x9c_32);
        if (v33 == NULL) {
            return 1;
        }
        *(ptr_u *)local_78 = &local_80;
        *(ptr_u *)&local_78[8] = (void *)sub_144abfdc0;
        local_80 = (uint64_t)local_90;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_14399c030(v33, ((struct s_140007b80_0 *)(local_78)));
        if ((*(uint8_t *)local_90 & 1) == 0) {
            return 1;
        }
        v32 = (struct s_144abf2b0_39 *)local_a0;
    }
    if ((uint8_t)sub_144da28f0(v32->f0x9c_32) != 0) {
        sub_144abfdf0(this);
    }
    sub_144abfea0(this);
    sub_144ac0060(this);
    sub_144ac00a0(*(uint32_u *)(this->f0x10_64 + 156), this->f0x294_32);
    sub_144ac0120(this);
    sub_144ac0180(*(uint32_u *)(this->f0x10_64 + 156), this->f0x294_32);
    v34 = sub_144f3aef0(v32->f0x9c_32);
    if (v34 != 0) {
        v35 = sub_1450e52e0(((void *)(v34 + 16)), 98);
        v36 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v35, 98);
        if ((uint32_t)v36 <= *(uint32_u *)&g_14a92308c) {
            this->f0x200_8 = this->f0x200_8 | 1;
        }
    }
    v37 = (struct s_144abf2b0_40 *)local_98;
    if (v37 == NULL) {
        v38 = 1;
    } else {
        v39 = v37->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v39 & 0x20) == 0 || v37->f0x898_64 == 0), 1)) {
            v38 = (v37->f0x8e8_64 == 0) | !((v39 >> 11) & 1);
        } else {
            v38 = 0;
        }
    }
    v41 = (struct s_144abf2b0_34 *)this->f0x208_64;
    v40 = this->f0x200_8;
    if (__builtin_expect(!!(v41 == NULL), 0)) {
        v42 = (v9 ^ 1) & v10;
    } else if ((uint8_t)sub_1400825f0(v41) == 0) {
        v42 = (v9 ^ 1) & v10;
    } else {
        v42 = 0;
    }
    if (__builtin_expect(!!(this->f0x208_64 != 0 && (v42 | (~v38 & ((v40 & 1) == 0))) == 0), 1)) {
        v43 = this->f0x338_32;
        if (v43 != 0) {
            if (v7) goto L_b60;
            v44 = *(float_u *)(g_14a923014 + ((uint64_t)this->f0x240_8 << 2));
            if (!((float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v43, 240)   >= v44 * 1000.0f) && (v6->f0xccc0_8 & 2) == 0) goto L_b60;
            v6->f0x11_8 = v6->f0x11_8 | 0x20;
            goto L_b60;
        }
    }
    v45 = this->f0x338_32;
    if (v45 != 0) {
        v46 = *(uint32_u *)&g_14abbef40;
        if (v45 != v46) {
            this->f0x338_32 = v46;
        }
    }
L_b60:
    this->f0x21c_8 = (uint8_t)(v23 >> 1);
    v47 = v32->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v47) == 0) {
        v48 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140b956e0(this->f0x140_64, this->f0x148_64) == 0), 1)) {
            if ((uint8_t)sub_14527f5c0(v32, 0, 0, 1) == 0) {
                return 0;
            }
        }
        sub_14020cc30(((void *)(sub_144da10f0(v47))), 2);
        v48 = 0;
    }
    return v48;
}

int32_t class_1466ceb60::vf29()
{
    this->f0x2b4_32 = this->f0x294_32;
    return 0;
}

void class_1466ceb60::vf31()
{
    struct s_144abf7e0_32 *v1;
    uint32_t v2, v6, v7, v8;
    struct s_144abf7e0_33 *v3;
    uint64_t v4;
    struct s_144abf7e0_34 *v5;
    struct s_144abf7e0_35 *v9;
    struct s_141622700_0 *v10;
    uint8_t local_68[72];

    sub_143ddd2c0(0x39dd20a5, 0xc972ef5d);
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9, ((struct s_1404e9720_34 *)(local_68)));
    v1 = (struct s_144abf7e0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144abf7e0_33 *)sub_144fa1860(v2);
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        sub_140addfd0(((void *)(*(uint64_u *)&g_14a9b3e18)), 8, 0x976d928c);
    }
    this->f0x21c_8 = 0;
    if ((v3->f0xe48_8 & 2) != 0) {
        v4 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
        if (v4 != 0) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(v4 + 0x5d80)), ((struct s_1400016d0_33 *)(this->f0x208_64)));
        }
    } else {
        sub_144abfbd0(v1);
        sub_144abfc70(this);
    }
    v5 = (struct s_144abf7e0_34 *)sub_140d01e10(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if ((v6 >> 17) & 1) {
            v7 = v6 & 0xfffdffff;
            v5->f0x10_32 = v7;
            v8 = v7;
        } else {
            v8 = v6;
        }
        if (this->f0x219_8 == 1) {
            v5->f0x10_32 = v8 & 0xffffffbf;
        }
    }
    v9 = (struct s_144abf7e0_35 *)this->f0x348_64;
    if (v9 != NULL) {
        v10 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)(sub_144db7a10(v9->f0x9c_32))) + 1192)));
        if (v10 != NULL) {
            sub_141622700(v10);
        }
    }
    if ((this->f0x200_8 & 0x40) != 0) {
        sub_142d4df30(v1, ((struct s_1400016d0_33 *)(this->f0x208_64)));
    }
    sub_144abfcc0(this);
    return;
}

int8_t class_1466ceb60__vf32(uint64_t a1, uint64_t a2, struct s_144abf920_2 *a3)
{
    uint8_t v1;
    struct s_144abf920_32 *v2;

    v1 = 1;
    if (a3 != NULL && a3->f0x10_32 == 45) {
        v2 = (struct s_144abf920_32 *)a3->f0xb0_64;
        if (__builtin_expect(!!(v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 20), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t class_1466ceb60::vf118(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_28;
    uint8_t local_20[32];

    if (this->f0x110_8 != 9 || (this->f0x68_32 != 0 && this->f0x20_64 != 0)) {
        if ((uint32_t)a2 != 3) {
            return this->vf27(a2, a3);
        }
        if (this->f0x21f_8 == 0) {
            sub_144abfa20(this);
        } else {
            if (this->f0x220_8 == 1) {
                a2 = 3;
                return this->vf27(a2, a3);
            }
            sub_144abfab0(this, (uint32_t)a2);
        }
        return 0;
    }
    if (this->f0x258_8 != 1) {
        v1 = 1;
    } else {
        v2 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(this->f0x10_64 + 156))));
        if (v2 != 0) {
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_144abfa10;
            local_28 = v2;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
        v1 = 1;
    }
    return v1;
}

void sub_144abfa10(void *a1)
{
    struct s_14571b520_0 *v1;

    v1 = ((struct s_140e4f0e0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14571b520(v1); return;
    }
    return;
}

void sub_144abfa20(struct class_1466ceb60 *a1)
{
    struct s_144abfa20_33 *v1;

    v1 = (struct s_144abfa20_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_143d55610(((struct s_143d55610_0 *)(sub_144db7a10(v1->f0x9c_32))), 0.25f, -1.0f, 0, 0, 0, 0, 0);
    sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)a1)) + 832)), v1); return;
}

void sub_144abfab0(struct class_1466ceb60 *a1, uint64_t a2)
{
    struct s_144abfab0_32 *v1;
    uint64_t v2, v7;
    float v3;
    int8_t v4, v6;
    struct s_144abfab0_33 *v5;

    v1 = (struct s_144abfab0_32 *)a1->f0x10_64;
    v2 = sub_144abfb50(v1, (a2 & 0xffffffffffffff00) | a1->f0x200_8);
    v3 = a1->f0xd4_f32;
    v4 = (v3 >= 3.5f) | (uint8_t)v2;
    v5 = (struct s_144abfab0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0x8e8_64 != 0) & (v5->f0x11_8 >> 3);
    }
    if ((v4 | v6) != 0) {
        v7 = 3;
    } else {
        if (!(v3 >= 5.0f)) {
            return;
        }
        v7 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
}

int32_t sub_144abfb50(struct s_144abfb50_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_144abfb50_32 *v3;
    uint16_t v4;
    uint64_t v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)a2 & 8) != 0) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_144abfb50_32 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            return v1;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(v2) + 564) & 0x20) != 0), 1)) {
        v5 = sub_140b2a430(v2, (a2 & 0xffffffffffffff00) | 1, 1);
        v1 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_144abfbd0(struct s_144abfbd0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v6, v10;
    struct s_144abfbd0_32 *v5;
    struct s_144abfbd0_33 *v7;
    struct s_14361eaf0_0 *v8;
    struct s_144abfbd0_34 *v9;

    v1 = sub_144fa1860(a1->f0x9c_32);
    v2 = (void *)(v1 + 3656);
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    sub_140dd3000(a1->f0x9c_32, 41);
    v3 = (void *)(v1 + 3649);
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
    v4 = a1->f0x9c_32;
    v5 = (struct s_144abfbd0_32 *)sub_144da6540(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (struct s_144abfbd0_33 *)v5->f0x10c0_64;
        if (v7 == NULL) {
            v6 = v4;
        } else {
            v8 = (struct s_14361eaf0_0 *)v7->f0x10_64;
            if (v8 == NULL) {
                v6 = v4;
            } else {
                sub_140932000(v8, 0x28cbea10);
                v6 = a1->f0x9c_32;
            }
        }
    }
    v9 = (struct s_144abfbd0_34 *)sub_140d01e10(v6);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        v9->f0x10_32 = (v10 & 0x240c) ^ ((v10 & 0xffffbdff) | 0x200);
    }
    return;
}

void sub_144abfc70(struct class_1466ceb60 *a1)
{
    struct s_144abfc70_33 *v1;
    struct s_144abfc70_34 *v2;
    struct s_14361eaf0_0 *v3;

    v1 = (struct s_144abfc70_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144abfc70_34 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            v3 = (struct s_14361eaf0_0 *)v2->f0x10_64;
            if (v3 != NULL) {
                sub_140932000(v3, 0x28cbea10);
                a1->f0x21b_8 = 0;
            }
        }
    }
    return;
}

void sub_144abfcc0(struct s_144abfcc0_0 *a1)
{
    struct s_144abfcc0_32 *v1;

    v1 = (struct s_144abfcc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 532, 0); return;
}

int8_t sub_144abfcf0(struct class_1466ceb60 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ac01c0(a1) == 0) {
        return 0;
    }
    sub_143ddd2c0(0x39dd20a5, 0xc972ef5d);
    if (a1->f0x21e_8 == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140d01e10(*(uint32_u *)v1)));
    if (v2 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_144abfa10;
        local_38 = v2;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_30,   &v2);
    }
    v3 = 1;
    if (a1->f0x258_8 != 0) {
        return v3;
    }
    a1->f0x258_8 = 1;
    return v3;
}

uint64_t sub_144abfdc0(void *a1, struct s_144abfdc0_1 *a2)
{
    struct s_144abfdc0_32 *v1;

    v1 = (struct s_144abfdc0_32 *)sub_144f68b80(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x5dd9_8 != 0), 1)) {
        v1 = ((struct s_143eb0cb0_32 *)(*(ptr_u *)a1));
        *(uint8_t *)v1 = 1;
    }
    return (uint64_t)v1;
}

void sub_144abfdf0(struct class_1466ceb60 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9) != 0) {
            if (a1->f0x218_8 == 0) {
                v1 = *(uint32_u *)&g_14abbef40;
                if (a1->f0x308_32 != v1) {
                    a1->f0x308_32 = v1;
                }
                if (((v1 == 0) | (a1->f0x2f0_32 != 0)) == 0) {
                    a1->f0x2f0_32 = v1;
                }
                a1->f0x320_32 = a1->f0x320_32 + 1;
            }
            a1->f0x218_8 = 1;
            if (a1->f0x240_8 != 0) {
                return;
            }
            a1->f0x240_8 = 1;
            return;
        }
    }
    if (a1->f0x308_32 != 0) {
        a1->f0x308_32 = 0;
    }
    a1->f0x218_8 = 0;
    return;
}

void sub_144abfea0(struct class_1466ceb60 *a1)
{
    struct s_144abfea0_32 *v1;
    struct s_144abfea0_33 *v2;
    float v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144fbd2b0_0 *v4;
    uint64_t v5;

    v1 = (struct s_144abfea0_32 *)a1->f0x10_64;
    v2 = (struct s_144abfea0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = (struct s_144fbd2b0_0 *)v2->f0x1f0_64;
        if (v4 == NULL) {
            v3 = 0.0f;
        } else {
            v3 = *(float_u *)(((char *)(sub_144fbd2b0(v4))) + 20);
        }
    }
    v5 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    v6 = *(float_u *)&g_14a923064;
    v7 = *(float_u *)(v5 != 0 ? v5 + 84 : (uint64_t)&g_14abbef4c);
    a1->f0x3b8_f32 = v6;
    v8 = f32_max_x86(0.0f, *(float_u *)&g_14a923068);
    a1->f0x3bc_f32 = v8;
    a1->f0x3c0_f32 = v3;
    v9 = a1->f0x3b0_f32;
    v10 = v9 - v3;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) || (v11 = a1->f0x3b4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))), 1)) {
        if (!(1e-6f > v6)) {
            v12 = v6 * v7;
            v13 = a1->f0x3b4_f32;
            v14 = v6 * v6 * v7;
            v15 = f32_fma(v12 + v12, v8, 1.0f);
            v16 = v14 * v7;
            v17 = 1.0f / (v15 + v16);
            a1->f0x3b0_f32 = f32_fma(v13, v7, f32_fma(v9, v15, v16 * v3)) * v17;
            a1->f0x3b4_f32 = f32_fma(v14, v3 - v9, v13) * v17;
        } else {
            a1->f0x3b0_f32 = v3;
            a1->f0x3b4_32 = 0;
        }
    } else {
        a1->f0x3b0_f32 = v3;
    }
    a1->f0x294_f32 = v3;
    return;
}

void sub_144ac0060(struct class_1466ceb60 *a1)
{
    if (sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        a1->f0x274_32 = a1->f0x3b0_32;
    }
    return;
}

void sub_144ac00a0(uint32_t a1, float a2)
{
    struct s_144ac00a0_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_144ac00a0_32 *)sub_140d01e10(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 + a2;
    if (!(0.5f > a2)) {
        v3 = f32_fma(-1.0f + *(float_u *)&g_14a923020, v2 + -1.0f, 1.0f);
    } else {
        v4 = *(float_u *)&g_14a92301c;
        v3 = f32_fma(v2, 1.0f - v4, v4);
    }
    v1->f0x5d90_f32 = v3;
    return;
}

void sub_144ac0120(struct class_1466ceb60 *a1)
{
    struct s_144ac0120_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144ac0120_33 *v4;

    v1 = (struct s_144ac0120_32 *)a1->f0x10_64;
    v2 = a1->f0x2f0_32;
    if (v2 != 0) {
        v3 = sub_144dc06c0(v2);
        if ((uint32_t)v3 > *(uint32_u *)&g_14a923084) {
            a1->f0x2f0_32 = 0;
            if (a1->f0x320_32 != 0) {
                a1->f0x320_32 = 0;
            }
        }
    }
    v4 = (struct s_144ac0120_33 *)sub_140d01e10(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x11_8 = v4->f0x11_8 & 0xfb;
    }
    return;
}

void sub_144ac0180(uint32_t a1, float a2)
{
    struct s_144ac0180_32 *v1;

    v1 = (struct s_144ac0180_32 *)sub_140d01e10(a1);
    if (v1 != NULL) {
        v1->f0x5d94_f32 = f32_max_x86(1.0f, a2 * *(float_u *)&g_14a923070);
    }
    return;
}

int32_t sub_144ac01c0(struct class_1466ceb60 *a1)
{
    struct s_144ac01c0_32 *v1;
    struct s_144ac01c0_33 *v2;
    uint32_t v3, v11, v21;
    struct s_144ac01c0_34 *v4;
    uint8_t v5, v6, v14;
    uint64_t v7, v13, v20, v22;
    uint16_t v8;
    struct s_144ac01c0_35 *v9;
    void *v10, *v12, *v23;
    struct s_144ac01c0_36 *v15;
    uint128_t v16, v17, v18, v19;
    uint8_t local_78[16];
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_144ac01c0_32 *)a1->f0x10_64;
    v2 = (struct s_144ac01c0_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144ac01c0_34 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = a1->f0x200_8;
        v6 = v5;
        if ((v5 & 2) == 0) {
            v7 = v3;
            goto L_b16;
        }
    } else {
        v8 = v4->f0x10_32;
        v9 = (struct s_144ac01c0_35 *)v4->f0x898_64;
        if (__builtin_expect(!!(((v9 != NULL) & ((uint8_t)v8 >> 5)) == 1), 1)) {
            v10 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_140bed810(v9->f0xfa_8) << 2);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_78, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
            v11 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), 0, 0.5f, v11) != 0) {
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
            v12 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(v4->f0x898_64 + 250)) << 2);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v12)) + 0x2a50), *(uint8_t *)(((char *)(v12)) + 0x2a52));
            v13 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), 0, 0.5f, v11);
            v7 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v13 != 0) {
                return v7;
            }
            v6 = a1->f0x200_8;
            goto L_b16;
        }
        v14 = a1->f0x200_8;
        v6 = v14;
        if ((v14 & 2) == 0) {
            v7 = v3;
            goto L_b16;
        }
        if ((v8 >> 11) & 1 && v4->f0x8e8_64 != 0) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (a1->f0x224_32 < *(uint32_u *)&g_14a92302c) goto L_b16;
            return v7;
        }
    }
    v15 = (struct s_144ac01c0_36 *)sub_144d9f7c0(v3);
    if (v15 == NULL) {
        v7 = v3;
    } else {
        v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v15->f0x14cc_32 >= 2) {
            return v7;
        }
    }
L_b16:
    if ((v6 & 0x20) != 0) {
        v16 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0 && ((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) | 4) == 7) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, local_78);
            v7 = (v7 & 0xffffffffffffff00) | 1;
            v17 = v_fsub32x4(*(uint128_t *)local_78, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 2.25f) {
                return v7;
            }
        }
    }
    v20 = sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x9c1e567f);
    v7 = (v7 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
        return v7;
    }
    if (a1->f0x221_8 == 1) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_78, v2->f0x2b1c_16, v2->f0x2b1e_8);
        v21 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), 0, 0.5f, v21) != 0) {
            return v7;
        }
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x100000), 1)) {
        v22 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v23 = (void *)(v22 + 5136);
            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v23)), 0, 0) != 0) {
                return v7;
            }
            return sub_140bc1d20(((struct s_140407090_0 *)(v23)), 1, 0);
        }
    }
    return 0;
}

void sub_144ac04f0(struct class_1466ceb60 *a1)
{
    struct s_144ac04f0_32 *v1;
    uint32_t v2, v5;
    struct s_144ac04f0_33 *v3;
    struct s_144ac04f0_34 *v4;
    uint8_t local_68[64];

    a1->f0x3c0_32 = 0;
    a1->f0x3b0_64 = 0;
    v1 = (struct s_144ac04f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144ac04f0_33 *)sub_144fa1860(v2);
    v4 = (struct s_144ac04f0_34 *)sub_140d01e10(v2);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        if ((a1->f0x200_8 & 0x10) == 0) {
            if ((uint8_t)sub_144ac12f0(v1) != 0) {
                v4->f0x10_8 = v4->f0x10_8 | 0x80;
            }
        }
        v4->f0x5ec3_8 = 0;
        v4->f0x5d94_32 = 0;
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v5) != 0) {
        sub_14156df90(((void *)(*(uint64_u *)&g_14a9b3e18)), 8, 0x976d928c);
    }
    v3->f0xe48_8 = v3->f0xe48_8 | 1;
    sub_144ac12f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144ac17b0(a1);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
    sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9, ((struct s_1404e9720_34 *)(local_68)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_144ac05f0(struct class_1466ceb60 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144ac1600(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ac12f0)(a1->f0x10_64, 5)   != 0) {
        v1 = 7;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ac16b0)(a1, 7)   != 0) {
        v1 = 4;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ac16e0)(a1, 4)   != 0) {
        v1 = 8;
    } else {
        v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ac1700)(a1, 8)   ^ 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144ac0660(struct class_1466ceb60 *a1)
{
    uint32_t v1;
    struct s_144ac0660_32 *v2;
    struct s_144ac0660_33 *v3;
    struct s_1450bc1b0_1 *v4;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x21a_8 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x338_32 != v1) {
        a1->f0x338_32 = v1;
    }
    v2 = (struct s_144ac0660_32 *)a1->f0x10_64;
    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 496) = local_28;
    v3 = (struct s_144ac0660_33 *)sub_140d01e10(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1450bc1b0_1 *)v3->f0xcc98_64;
        if (v4 != NULL) {
            sub_143ddd130(0x39dd20a5, 0xc972ef5d, v4);
        }
    }
    sub_142d4db30(v2); return;
}

void sub_144ac06f0(struct class_1466ceb60 *a1)
{
    struct s_144ac06f0_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint128_t v6;
    uint32_t v7;
    uint64_t v8, v9;
    struct s_144ac06f0_33 *v10;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[4];
    uint8_t local_68[16];
    uint8_t local_58[25];

    v1 = (struct s_144ac06f0_32 *)a1->f0x10_64;
    local_7d = 1;
    local_7c = 0x40490fdb;
    v2 = ((char *)((void *)a1)) + 848;
    if (a1->f0x364_32 != 1) {
        sub_14004cf50(((struct class_146400d50 *)(v2)), 0x9326412c, v1);
    }
    v3 = ((char *)((void *)a1)) + 872;
    if (a1->f0x37c_32 != 1) {
        sub_140c3e170(((struct class_146400d50 *)(v3)), 0x864c5179, v1);
    }
    v4 = ((char *)((void *)a1)) + 920;
    if (a1->f0x3ac_32 != 1) {
        sub_140df7970(((struct class_146400d50 *)(v4)), 0xd2ea16e3, v1);
    }
    v5 = ((char *)((void *)a1)) + 896;
    if (a1->f0x394_32 != 1) {
        sub_140df7970(((struct class_146400d50 *)(v5)), 0x6007703a, v1);
    }
    sub_1451fccf0(local_68);
    v6 = atan2f(*(uint128_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_68[4]);
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint8_t *)&local_58[24] = 2;
    sub_144e2d0f0(local_58, v6);
    *(uint8_t *)local_78 = 1;
    sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(local_78)));
    sub_144fb8210(((struct s_140030e40_0 *)(local_58)), local_78, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v3)), ((uint64_t)(local_78)));
    *(uint32_u *)local_78 = 0xc0490fdb;
    sub_145d2ac30(((struct class_146400d50 *)(v4)), ((uint64_t)(local_78)));
    sub_145d2ac30(((struct class_146400d50 *)(v5)), ((uint64_t)(&local_7c)));
    v7 = v1->f0x9c_32;
    v8 = ((uint64_t)(sub_144d9f7c0(v7)));
    v9 = sub_144e6ea40(v7);
    if (((v9 == 0) | (v8 == 0)) == 0) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0xaa0f41a2, &local_7d, 0x8000);
    }
    a1->f0x21a_8 = 1;
    if (a1->f0x21d_8 == 1) {
        v10 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v10->f0xe94_32, ((void *)(v10->f0xe98_64)), 0xd36c97a9) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 6, 169); return;
        }
    }
    return;
}

void sub_144ac08e0(struct class_1466ceb60 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1402191e0_0 *v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = sub_144e6ea40(v1);
    if (((v3 == 0) | (v2 == 0)) == 0) {
        v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v3)));
        if ((uint8_t)sub_14044d3a0(v4, 0xaa0f41a2) != 0) {
            sub_1402191e0(v4, 0xaa0f41a2);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    if (a1->f0x364_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 848)));
    }
    if (a1->f0x37c_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 872)));
    }
    if (a1->f0x3ac_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 920)));
    }
    if (a1->f0x394_32 != 1) {
        return;
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 896))); return;
}

void sub_144ac09c0(struct class_1466ceb60 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_144ac09c0_37 *v5;
    struct s_144ac09c0_38 *v6;
    struct s_144ac09c0_39 *v7;
    struct s_144ac09c0_42 *v8;
    struct s_144ac09c0_43 *v9;
    struct s_144ac09c0_44 *v10;
    uint8_t local_28[16];

    v1 = a1->f0x10_64 + 156;
    v2 = ((uint64_t)(sub_140890620(*(uint32_u *)v1)));
    if (v2 == 0) {
        return;
    }
    *(uint32_u *)local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_28[8] = 0;
    }
    *(uint32_u *)&local_28[12] = 0x1ffff;
    *(uint32_u *)&local_28[4] = 1;
    v3 = ((uint64_t)(sub_1450e1520(*(uint32_u *)v1)));
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 88);
    v5 = ((struct s_144ac09c0_37 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(v4)), 0x512a07bd, 0))) + 8)));
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = (struct s_144ac09c0_38 *)v5->f0x20_64;
        if (v6 != NULL) {
            v7 = (struct s_144ac09c0_39 *)v6->f0x28_64;
            if (v7 != NULL && (*(uint8_t *)(v7->f0x10_64 + 856) & 2) != 0) {
                a1->f0x222_8 = 1;
                goto L_b13;
            }
        }
    }
    if ((uint8_t)sub_144ac1520(a1, 1) != 0) {
        sub_14133e5b0(((void *)(v2)), 0x512a07bd, 2, ((uint64_t)(local_28)));
    }
L_b13:
    v8 = ((struct s_144ac09c0_42 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(v4)), 0x150504d5, 0))) + 8)));
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (struct s_144ac09c0_43 *)v8->f0x20_64;
        if (v9 != NULL) {
            v10 = (struct s_144ac09c0_44 *)v9->f0x28_64;
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                if ((*(uint8_t *)(v10->f0x10_64 + 856) & 2) != 0) {
                    a1->f0x222_8 = 1;
                    return;
                }
            }
        }
    }
    if ((uint8_t)sub_144ac1520(a1, 0) != 0) {
        sub_14133e5b0(((void *)(v2)), 0x150504d5, 2, ((uint64_t)(local_28)));
    }
    return;
}

void sub_144ac0b30(struct class_1466ceb60 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_1450aa1a0(v1, 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144ac1520(a1, 2) == 0) {
        v2 = (void *)sub_140890620(v1);
        if (v2 != NULL) {
            sub_1410ff3c0(v2, 0x512a07bd, 2, 0);
            sub_1410ff3c0(v2, 0x150504d5, 2, 0);
        }
    } else if (a1->f0x222_8 != 1) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_144ac0bd0(struct class_1466ceb60 *a1)
{
    struct s_144ac0bd0_33 *v1;
    uint64_t v2, v4, v5, v7, v9, v12;
    void *v3, *v10, *v11, *v13;
    bool v6, v8;
    struct s_144ac0bd0_37 *v14;
    struct s_144ac0bd0_38 *v15, *v16;
    struct s_1414f5970_0 *v17;
    struct s_144ac0bd0_39 *v18;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_144ac0bd0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 5136);
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if ((uint8_t)sub_144ac13c0(a1, 1) != 0 || a1->f0x222_8 == 1) {
        v5 = sub_141f887c0(((struct s_1404ae1e0_32 *)(v3)), 1);
        if (v5 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_98 = 0;
            v6 = *(uint64_u *)v4 != 0;
            *(uint8_t *)local_88 = -(int32_t)v6 | 0x18;
            sub_1425258d0(((struct s_140407090_0 *)(v3)), ((void *)(v5 + 8)), local_88, &local_98, 1);
        }
    }
    if ((uint8_t)sub_144ac13c0(a1, 0) != 0 || a1->f0x222_8 == 1) {
        v7 = sub_141f887c0(((struct s_1404ae1e0_32 *)(v3)), 0);
        if (v7 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_98 = 0;
            v8 = *(uint64_u *)v4 != 0;
            *(uint8_t *)local_88 = -(int32_t)v8 | 0x18;
            sub_1425258d0(((struct s_140407090_0 *)(v3)), ((void *)(v7 + 8)), local_88, &local_98, 1);
        }
    }
    a1->f0x222_8 = 0;
    local_a0 = (uint64_t)v3;
    v9 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v10 = (void *)(v9 + 136);
        v11 = (void *)(v9 + 16);
        v12 = 0;
        v13 = (void *)&g_14670ec90;
        do {
            if (((uint64_t)1551 >> (v12 & 0x3f)) & 1) {
                v14 = ((struct s_144ac0bd0_37 *)(((char *)(v10)) + (int64_t)*(int32_u *)v13 * 40));
            } else {
                v14 = (struct s_144ac0bd0_37 *)&g_14ab6c948;
            }
            v15 = (struct s_144ac0bd0_38 *)v14->f0x0_64;
            v16 = v15 == NULL ? (struct s_144ac0bd0_38 *)&g_14abb6900 : v15;
            if (v16->f0x0_64 == 0) goto continue_144ac0e0a;
            if (v16->f0x8_64 != 0 && (uint64_t)v15 != v14->f0x8_64) {
                *(uint64_u *)local_88 = 0x300000002;
                *(uint8_t *)&local_88[12] = 0;
                *(uint32_u *)&local_88[8] = 0;
                *(uint16_u *)&local_88[13] = 257;
                *(uint32_u *)&local_88[15] = 0;
                *(uint16_u *)&local_88[19] = 0;
                *(uint128_u *)&local_88[24] = 0;
                *(uint64_u *)&local_88[40] = 0;
                sub_140532b80(v11, v16, ((void *)((uint32_t)v12)), ((struct s_140532b80_3 *)(local_88)));
            }
        continue_144ac0e0a:
            v12 = v12 + 1;
            v13 = ((char *)(v13)) + 4;
        } while (v12 != 18);
    }
    v17 = (struct s_1414f5970_0 *)local_a0;
    v18 = (struct s_144ac0bd0_39 *)sub_142563470(((struct s_140212470_32 *)(v17)), 0);
    if (v18 != NULL) {
        if (__builtin_expect(!!((*(uint8_t *)(v18->f0x10_64 + 841) & 4) != 0), 0)) {
            sub_1414f5970(v17, 0); return;
        }
    }
    return;
}

int32_t sub_144ac0e80(struct class_1466ceb60 *a1)
{
    struct s_144ac0e80_32 *v1;
    uint32_t v2;

    v1 = (struct s_144ac0e80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else if (sub_1451cada0(v1->f0x9c_32) == 0) {
        v2 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = 0;
    }
    return v2;
}

void sub_144ac0ec0(struct class_1466ceb60 *a1)
{
    struct s_144ac0ec0_32 *v1;
    struct s_1452fbe00_1 *v2;
    int32_t v3, v5, v10;
    uint64_t v4;
    struct s_144ac0ec0_33 *v6;
    int32_t v7;
    uint8_t v8;
    struct s_144ac0ec0_34 *v9;
    struct class_1466ceb60 *v11;
    struct s_141a8c6c0_0 *v12;
    struct s_144ac0ec0_35 *v13;
    uint8_t local_e8[76];
    uint8_t local_9c[12];
    uint8_t local_8c[8];
    uint8_t local_78[56];

    a1->f0x210_32 = 0;
    v1 = (struct s_144ac0ec0_32 *)a1->f0x10_64;
    v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_8c = 3;
    v3 = (uint32_t)sub_14522cfb0(v1, local_78, 6);
    if (v3 == 0) {
        return;
    }
    *(ptr_u *)&local_9c[4] = a1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_e8 + (v4 << 3) + 112)));
        if (v6 == NULL) goto continue_b11;
        sub_1406f8b80(v2, local_9c, v6);
        v7 = *(uint32_u *)local_9c;
        if (v7 > -914080702) {
            if (v7 == -458109080 || v7 == -914080701) goto L_144ac0f7c;
        } else if (v7 == -2010847512 || v7 == -1040871746) goto L_144ac0f7c;
        if (v6->f0x30_8 == 3) {
            v8 = 3;
        } else {
            goto continue_b11;
        L_144ac0f7c:
            v8 = v6->f0x30_8;
        }
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)(local_e8 + ((uint64_t)v5 << 2) + 100) = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        v5 = v5 + 1;
    continue_b11:
        v4 = v4 + 1;
    } while (v3 != v4);
    v11 = ((struct class_1466ceb60 *)(*(ptr_u *)&local_9c[4]));
    *(uint32_u *)&local_8c[4] = v5;
    if (v5 == 0) {
        return;
    }
    v12 = (struct s_141a8c6c0_0 *)sub_1450da490(v1->f0x9c_32);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v12 = (struct s_141a8c6c0_0 *)sub_1450da490(v1->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
    }
    v13 = (struct s_144ac0ec0_35 *)sub_141a8c6c0(v12, 0, local_8c);
    if (v13 != NULL) {
        if (v13->f0x78_32 != 0x210054) {
            v13->f0x78_32 = 0x210054;
        }
        v11->f0x210_32 = v13->f0x48_32;
    }
    return;
}

void sub_144ac1090(struct class_1466ceb60 *a1)
{
    struct s_144ac1090_32 *v1;
    struct s_144ac1090_33 *v2;
    struct s_144ac1090_34 *v3;
    struct s_144ac1090_35 *v4;

    v1 = (struct s_144ac1090_32 *)a1->f0x10_64;
    v2 = (struct s_144ac1090_33 *)sub_1450da490(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144ac1090_34 *)v2->f0xb10_64;
        if (v3 != NULL && v3->f0x48_32 != 0) {
            return;
        }
    }
    v4 = (struct s_144ac1090_35 *)sub_1413129c0(v1, a1->f0x210_32);
    if (v4 == NULL || (v4->f0x8_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_144ac1100(struct class_1466ceb60 *a1)
{
    struct s_144ac1100_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_3c8[652];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 6) {
        *(uint32_u *)&local_3c8[648] = 6;
    }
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_144ac11e0(struct class_1466ceb60 *a1)
{
    uint32_t v1;

    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else {
        v1 = ((uint32_t)clz64(a1->f0x20_64) >> 6) | (clz32(a1->f0x68_32) >> 5);
    }
    return v1;
}

void sub_144ac1210(struct class_1466ceb60 *a1)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x338_32 != v1) {
        a1->f0x338_32 = v1;
    }
    a1->f0x21e_8 = 1;
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 496) = local_28;
    return;
}

void sub_144ac1270(struct class_1466ceb60 *a1)
{
    struct s_144ac1270_32 *v1;
    uint64_t v2;

    if (a1->f0x21d_8 == 1) {
        v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0xd36c97a9) != 0) {
            v2 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if ((uint8_t)sub_144ac12f0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v2 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    return;
}

void sub_144ac12d0(struct class_1466ceb60 *a1)
{
    a1->f0x21e_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    return;
}

int32_t sub_144ac12f0(struct s_144ac12f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4;
    struct s_144ac12f0_32 *v2;
    struct s_144ac12f0_33 *v3;
    uint16_t v5;
    struct s_144ac12f0_34 *v6;
    struct s_140394a80_0 *v7;
    struct s_144ac12f0_35 *v8;
    struct s_144ac12f0_36 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ac12f0_32 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((v2->f0xe40_8 & 0x20) != 0) {
            return rbx;
        }
    }
    v3 = (struct s_144ac12f0_33 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = v3->f0x10_32;
        if ((v5 >> 11) & 1 && v3->f0x8e8_64 != 0) {
            v4 = v1;
        } else {
            v6 = (struct s_144ac12f0_34 *)v3->f0x898_64;
            if (__builtin_expect(!!(((v6 == NULL) | (((uint8_t)v5 & 0x20) == 0)) != 0), 0)) {
                v4 = v1;
            } else {
                v7 = (struct s_140394a80_0 *)sub_144eb3780(v6->f0x9c_32);
                if (v7 == NULL) {
                    v4 = v1;
                } else {
                    v8 = (struct s_144ac12f0_35 *)sub_140394a60(v7, a1);
                    if (v8 == NULL) {
                        v4 = v1;
                    } else {
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        if ((v8->f0x30_32 & 0x2001) == 8192) {
                            return rbx;
                        }
                        if ((uint8_t)sub_14510c600() != 0) {
                            return rbx;
                        }
                        v4 = a1->f0x9c_32;
                    }
                }
            }
        }
    }
    v9 = (struct s_144ac12f0_36 *)sub_144eda820(v4);
    if (v9 != NULL) {
        if ((v9->f0x10_8 & 8) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

int8_t sub_144ac13c0(struct class_1466ceb60 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144ac13c0_32 *v3;
    bool v5;
    void *v6, *v10, *v14, *v18;
    struct s_144ac13c0_34 *v7;
    struct s_144ac13c0_35 *v8;
    struct s_144ac13c0_36 *v9;
    struct s_144ac13c0_38 *v11;
    struct s_144ac13c0_39 *v12;
    struct s_144ac13c0_40 *v13;
    struct s_144ac13c0_42 *v15;
    struct s_144ac13c0_43 *v16;
    struct s_144ac13c0_44 *v17;

    if (a2 != 2) {
        v1 = a2;
    } else {
        v2 = sub_144ac13c0(a1, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v1 = 1;
    }
    v3 = (struct s_144ac13c0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_1450e1520(v3->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = v1 == 1;
    v6 = (void *)(v4 + 88);
    v7 = ((struct s_144ac13c0_34 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(v6)), v5 ? (uint32_t)0x512a07bd : 0x150504d5, 0))) + 8)));
    if (v7 != NULL) {
        v8 = (struct s_144ac13c0_35 *)v7->f0x20_64;
        if (v8 != NULL) {
            v9 = (struct s_144ac13c0_36 *)v8->f0x28_64;
            if (v9 != NULL) {
                v10 = (void *)v9->f0x10_64;
                if (*(int8_t *)(((char *)(v10)) + 849) >= 0 && (*(uint8_t *)(((char *)(v10)) + 847) & 0x20) == 0) {
                    if ((*(uint8_t *)(((char *)(v10)) + 841) & 4) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v11 = ((struct s_144ac13c0_38 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(v6)), v5 ? (uint32_t)0xbe4e7853 : 0xdda3de12, 0))) + 8)));
    if (v11 != NULL) {
        v12 = (struct s_144ac13c0_39 *)v11->f0x20_64;
        if (v12 != NULL) {
            v13 = (struct s_144ac13c0_40 *)v12->f0x28_64;
            if (v13 != NULL) {
                v14 = (void *)v13->f0x10_64;
                if (*(int8_t *)(((char *)(v14)) + 849) >= 0) {
                    if ((*(uint8_t *)(((char *)(v14)) + 847) & 0x20) == 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v15 = ((struct s_144ac13c0_42 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(v6)), v5 ? (uint32_t)0xdc2c816 : 0x926b7841, 0))) + 8)));
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_144ac13c0_43 *)v15->f0x20_64;
    if (v16 != NULL) {
        v17 = (struct s_144ac13c0_44 *)v16->f0x28_64;
        if (v17 != NULL) {
            v18 = (void *)v17->f0x10_64;
            if (*(int8_t *)(((char *)(v18)) + 849) >= 0) {
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(v18)) + 847) & 0x20) == 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_144ac1520(struct class_1466ceb60 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144ac1520_32 *v2;
    uint64_t v4, v5;
    struct s_144ac1520_34 *v6;
    struct s_144ac1520_35 *v7;
    struct s_144ac1520_36 *v8;
    void *v9;
    uint8_t v10;

    if (a2 != 2) {
        v1 = a2;
    } else {
        if ((uint8_t)sub_144ac1520(a1, 0)   != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        v1 = 1;
    }
    v2 = (struct s_144ac1520_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t)(sub_1450e1520(v3)));
    v5 = ((uint64_t)(sub_144f3f020(v3)));
    if (v4 == 0 || v5 == 0) {
        return 0;
    }
    v6 = ((struct s_144ac1520_34 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(v4 + 88)), v1 == 1 ? (uint32_t)0x512a07bd : 0x150504d5, 0))) + 8)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144ac1520_35 *)v6->f0x20_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144ac1520_36 *)v7->f0x28_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (void *)v8->f0x10_64;
    if (*(int8_t *)(((char *)(v9)) + 849) < 0 || (*(uint8_t *)(((char *)(v9)) + 847) & 0x20) != 0) {
        v10 = 0;
    } else {
        v10 = (*(uint8_t *)(((char *)(v9)) + 841) & 4) == 0;
    }
    return (uint32_t)(((*(uint8_t *)(((char *)(v9)) + 865) & 0xa) != 0) | v10);
}

int32_t sub_144ac1600(uint32_t a1)
{
    uint64_t rsi;
    struct s_144ac1600_32 *v1;
    uint32_t v2;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_48[48];

    v1 = (struct s_144ac1600_32 *)sub_144f3f020(a1);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x134_8 != 0) {
            return v2;
        }
        if ((uint8_t)sub_144fc0770(((struct s_1400010f0_32 *)(v1)), 1) != 0) {
            *(uint64_u *)&local_a0[16] = 0x400000004;
            local_88 = u128(0xc1f58ebe8824e6e8, 0xc9843c43e4b1cf68);
            sub_1452fbe00(((struct s_1452fbe00_0 *)(local_78)), v1);
            *(ptr_u *)local_a0 = &local_88;
            *(uint32_u *)&local_a0[8] = 4;
            sub_1437e8080(((struct s_1437e7dc0_0 *)(local_78)), ((struct s_141e2aca0_0 *)(local_48)), ((struct s_140004ce0_1 *)(local_a0)));
            if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_48))) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_144ac16b0(struct class_1466ceb60 *a1)
{
    uint64_t v1;

    v1 = sub_144ac1520(a1, 2);
    return (uint8_t)v1 & (a1->f0x222_8 ^ 1);
}

int8_t sub_144ac16e0(struct class_1466ceb60 *a1)
{
    uint64_t v1;

    v1 = sub_144ac13c0(a1, 2);
    return ((uint8_t)v1 | a1->f0x222_8) & 1;
}

int8_t sub_144ac1700(struct class_1466ceb60 *a1)
{
    uint64_t v1;

    v1 = sub_144ac1730(*(uint32_u *)(a1->f0x10_64 + 156));
    a1->f0x221_8 = 0;
    return v1;
}

int8_t sub_144ac1730(uint32_t a1)
{
    struct s_144ac1730_32 *v1;
    uint8_t v2;
    struct s_144ac1730_33 *v3;
    struct s_144ac1730_35 *v4;
    struct s_144ac1730_34 *v5;
    struct s_144ac1730_36 *v6;
    struct s_144ac1730_38 *v7;
    struct s_144ac1730_37 *v8;
    struct s_144ac1730_40 *v9;

    v1 = (struct s_144ac1730_32 *)sub_1450e1520(a1);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_144ac1730_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_144ac1730_34 *)v3->f0x20_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144ac1730_35 *)v5->f0x28_64;
        }
    }
    v6 = (struct s_144ac1730_36 *)v1->f0xb0_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_144ac1730_37 *)v6->f0x20_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_144ac1730_38 *)v8->f0x28_64;
        }
    }
    if (v4 == NULL || *(int8_t *)(v4->f0x10_64 + 849) < 0) {
        if (v7 != NULL) {
            v9 = (struct s_144ac1730_40 *)v7->f0x10_64;
            v2 = v9->f0x351_8 >> 7;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144ac17b0(struct s_144ac17b0_0 *a1)
{
    struct s_1452a2530_0 *v1;
    struct s_145224ba0_1 *v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_1452a2530_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_145224ba0_1 *)a1->f0x208_64;
        if (v2 != NULL) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            *(uint32_u *)&local_428[144] = 0xf2469b35;
            sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v2, 0);
            sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 85, ((struct s_14048acc0_3 *)(local_428)), 1);
            sub_1452a2530(v1, ((char *)((void *)a1)) + 532, ((struct s_1401013c0_1 *)(local_288)), 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
    }
    return;
}

void sub_144ac1870(struct s_144abfcc0_0 *a1, struct s_14546b690_1 *a2)
{
    sub_14546b690(((char *)((void *)a1)) + 520, a2);
    if (a2 == NULL) {
        sub_144abfcc0(a1); return;
    }
    sub_144ac17b0(a1); return;
}
