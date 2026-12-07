#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141392580.h"
#include "americas/src/sub_story/game/control/control_141392610.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146409f00 *class_146409f00::ctor(struct s_1404e9720_34 *a2, struct s_141392060_2 *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v8, v9;
    float v6;
    uint128_t v7;
    uint32_t v10;

    ((struct class_146408de0 *)((struct class_146408de0 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 896;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146409f00_vtbl *)((void *)&g_146409f00));
    *(ptr_u *)v1 = (void *)&g_14640a330;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x398_8 = 0;
    sub_141392500(((struct s_141392500_0 *)(((char *)((void *)this)) + 928)));
    this->f0x410_32 = a3->f0x38_32;
    this->f0x414_32 = 0;
    this->f0x418_32 = a3->f0x34_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x41c_64 = 0;
    }
    this->f0x41c_64 = a3->f0x0_64;
    this->f0x424_32 = 0x1ffff;
    this->f0x430_64 = 0;
    this->f0x438_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    this->f0x450_64 = a3->f0x8_64;
    this->f0x428_64 = (uint64_t)&g_1466dff70;
    this->f0x458_32 = 0;
    this->f0x45c_32 = a3->f0x10_32;
    this->f0x460_32 = 0;
    this->f0x468_32 = a3->f0x14_32;
    *(v256_u *)(((char *)((void *)this)) + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1169) = v256(0, 0, 0, 0);
    this->f0x4b4_64 = 0xbf800000bf800000;
    this->f0x4bc_32 = 0xbf800000;
    this->f0x4c0_32 = *(uint32_u *)&g_149e449ac;
    this->f0x4c4_64 = 0x4040000000000000;
    this->f0x4cc_32 = 0x40c00000;
    this->f0x4d0_64 = a3->f0x18_64;
    this->f0x4d8_32 = 0;
    this->f0x4dc_64 = a3->f0x20_64;
    this->f0x4e4_32 = *(uint32_u *)&g_149e449bc;
    this->f0x4e8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1260) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x508_32 = a3->f0x30_32;
    this->f0x50c_8 = 1;
    this->f0x50d_8 = a3->f0x2b_8;
    this->f0x50e_8 = a3->f0x2c_8;
    this->f0x50f_32 = 0;
    this->f0x513_8 = a3->f0x29_8;
    this->f0x514_8 = 0;
    this->f0x515_8 = a3->f0x28_8;
    this->f0x516_16 = 0;
    this->f0x518_8 = 0;
    this->f0x519_8 = a3->f0x2a_8;
    this->f0x51a_16 = 0;
    this->f0x51c_8 = 1;
    this->f0x51d_64 = 0;
    this->f0x525_8 = 0;
    this->f0x526_32 = 1;
    this->f0x52a_8 = 1;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1328)))->ctor_5((uint64_t)(1));
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 1472)))->ctor();
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1840)));
    v2 = ((char *)((void *)this)) + 2208;
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)this + 1904)))->ctor(0, v2, a3->f0x3c_32);
    v3 = ((char *)((void *)this)) + 2320;
    ((struct class_1466d3da0 *)((struct class_1466d3da0 *)((uint64_t)this + 2160)))->ctor(0, v3);
    ((struct class_146477550 *)((struct class_146477550 *)v2))->ctor();
    ((struct class_146477500 *)((struct class_146477500 *)v3))->ctor();
    this->f0x938_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x64;
    if ((*(uint8_t *)&g_14a95501c & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955018, 0x1000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x1000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955098, 0x1000000000);
    }
    v6 = this->f0x454_f32;
    v7 = sub_141392460(this->f0x450_32);
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    this->f0x458_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (v6 - as_f32((uint32_t)v7)) * 3.051851e-5f, as_f32((uint32_t)v7));
    this->f0x1f0_8 = this->f0x1f0_8 | 1;
    this->f0x760_64 = 0;
    v10 = a2->f0x88_32;
    if (v10 != 0) {
        this->f0x760_64 = sub_141392550(v10);
    }
    return this;
}

struct s_141392430_0 *sub_141392430(struct s_141392430_0 *a1)
{
    a1->f0x20_16 = 0xffff;
    a1->f0x2c_16 = 0;
    a1->f0x24_64 = 1000;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

uint128_t sub_141392460(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), a1, u128(0x4040000040400000, 0x4040000040400000));
}

struct class_146477500 *class_146477500::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477500_vtbl *)((void *)&g_146477500));
    this->f0x10_64 = 0x3e19999a40200000;
    this->f0x20_32 = 0;
    this->f0x18_64 = 0x101000040a00000;
    return this;
}

struct class_1466d3da0 *class_1466d3da0::ctor(uint64_t a2, void *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_1466d3da0_vtbl *)((void *)&g_1466d3da0));
    this->f0x18_32 = 0x1ffff;
    this->f0x20_64 = 0;
    this->f0x28_8 = 0;
    return this;
}

struct s_141392500_0 *sub_141392500(struct s_141392500_0 *a1)
{
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(a1)));
    a1->f0x38_16 = 0;
    a1->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3fe66666;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x1f400000000;
    a1->f0x68_32 = *(uint32_u *)&g_14abbef40;
    return a1;
}

uint64_t sub_141392550(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_141392550_32 *v4;

    v1 = *(uint16_u *)&g_147ed0c80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147ed0c78;
    v3 = 0;
    do {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL && v4->f0x8_32 == a1) {
            return (uint64_t)v4;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}
