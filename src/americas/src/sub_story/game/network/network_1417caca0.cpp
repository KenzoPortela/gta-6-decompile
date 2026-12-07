#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/physics/physics_1416c4410.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/physics/physics_1429d1600.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_1457c3590.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

void sub_1417caca0(uint32_t a1)
{
    uint64_t v1;
    struct class_146308290 *v2;

    if (__builtin_expect(!!(*(uint16_u *)&g_149df7868 >= a1), 0)) {
        *(uint16_u *)&g_149df7860 = a1;
        if (__builtin_expect(!!(a1 == 0), 1)) {
            return;
        }
    } else {
        sub_1457c3590(a1, *(uint16_u *)&g_149df7860);
        *(uint16_u *)&g_149df7860 = a1;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct class_146308290 *)sub_144f97130(1400);
        if (v2 != NULL) {
            ((struct class_146308290 *)(v2))->ctor();
        }
        *(ptr_u *)(*(uint64_u *)&g_149df7858 + (v1 << 3)) = v2;
        v1 = v1 + 1;
        if (a1 == v1) {
            return;
        }
    }
}

struct class_146308290 *class_146308290::ctor()
{
    void *v1;

    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 1368;
    this->vt = ((struct class_146308290_vtbl *)((void *)&g_146308290));
    this->f0x398_16 = 0;
    this->f0x39a_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 952) = v256(0, 0, 0, 0);
    this->f0x3d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f8_64 = 127;
    this->f0x3f0_64 = 0xffffffff00000000;
    this->f0x400_32 = 0;
    this->f0x40c_32 = 1000;
    memset(((char *)((void *)this)) + 1040, 0, 320);
    this->f0x550_64 = (uint64_t)v1;
    this->f0x548_32 = 8;
    sub_1416f5ee0(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 1384)));
    this->f0x378_64 = 0;
    sub_1417cae00(this);
    sub_1417cadf0(this);
    return this;
}

void sub_1417cadf0(struct class_146308290 *a1)
{
    a1->f0x240_64 = (uint64_t)sub_1429d1600;
    return;
}

void sub_1417cae00(struct s_1417cae80_1 *a1)
{
    sub_1417caed0(((struct s_1417caed0_0 *)(a1)));
    sub_1417cae20(a1); return;
}

void sub_1417cae20(struct s_1417cae80_1 *a1)
{
    struct class_1462b0490 *v1;
    uint64_t local_38;

    ((struct class_146246d70 *)((struct class_146246d70 *)&local_38))->ctor(a1);
    v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145bd91a0();
        v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    }
    v1->vt->vf1(v1, &local_38, 0);
    local_38 = (uint64_t)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_38))->dtor();
    return;
}

struct class_146246d70 *class_146246d70::ctor(struct class_146308290 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0xb9e43ec4;
    this->vt = ((struct class_146246d70_vtbl *)((void *)&g_146246d70));
    this->f0x28_32 = a2->f0x348_32;
    this->f0x2c_8 = 1;
    return this;
}

int32_t sub_1417caed0(struct s_1417caed0_0 *a1)
{
    uint64_t v1;

    *(uint128_u *)(((char *)((void *)a1)) + 888) = 0;
    a1->f0x388_64 = 0;
    a1->f0x390_64 = 0xffffffffffffffff;
    a1->f0x399_64 = 0x100010000010000;
    a1->f0x3ac_8 = a1->f0x3ac_8 & 0xfc;
    a1->f0x3a8_32 = 0;
    a1->f0x3b0_8 = a1->f0x3b0_8 & 0xf8;
    sub_1417caf80(((struct class_146308290 *)(a1)), 0);
    v1 = sub_1417cafa0(((struct class_146308290 *)(a1)), 0);
    a1->f0x3b4_32 = 0;
    sub_1408490d0(((char *)((void *)a1)) + 932);
    a1->f0x398_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1040) = 0;
    a1->f0x420_64 = 0;
    a1->f0x3b3_8 = 11;
    return v1;
}

int32_t sub_1417caf80(struct s_1417caf80_0 *a1, int32_t a2)
{
    uint32_t v1;

    v1 = ~(a2 >> 31) & a2;
    a1->f0x3b2_8 = v1;
    return v1;
}

int32_t sub_1417cafa0(struct s_1417cafa0_0 *a1, int32_t a2)
{
    uint32_t v1;

    v1 = ~(a2 >> 31) & a2;
    a1->f0x3b1_8 = v1;
    return v1;
}

struct class_14654fca0 *class_14654fca0::ctor()
{
    void *v1;
    uint64_t local_20;

    this->vt = ((struct class_14654fca0_vtbl *)((void *)&g_14654fca0));
    v1 = ((char *)((void *)this)) + 24;
    this->f0x10_64 = (uint64_t)v1;
    this->f0x8_64 = 64;
    this->f0x218_64 = 4;
    memset(v1, 0, 512);
    this->f0x220_64 = 0xffffffff00000000;
    this->f0x228_64 = 127;
    this->f0x230_32 = 0;
    this->f0x23c_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    this->f0x2a0_64 = 0x300000004;
    this->f0x2e0_32 = 0;
    this->f0x2e8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 704) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 715) = 0;
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x310_64 = 4;
    this->f0x320_64 = 127;
    this->f0x318_64 = 0xffffffff00000000;
    this->f0x328_32 = 0;
    this->f0x334_32 = 1000;
    this->f0x338_64 = (uint64_t)sub_1416c4410;
    this->f0x340_32 = 0;
    this->f0x344_8 = 0;
    this->f0x348_64 = 0x100000000;
    this->f0x350_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_32 = 0;
    this->f0x370_64 = sub_1419ecd00();
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    return this;
}
