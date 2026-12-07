#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4d090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463708a0 *class_1463708a0::ctor()
{
    uint32_t v1;
    struct class_146661690 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((struct class_146661690 *)(((char *)((void *)this)) + 848));
    this->vt = ((struct class_1463708a0_vtbl *)((void *)&g_146372020));
    this->f0x10_32 = 0;
    this->f0x18_64 = 127;
    this->f0x20_64 = 127;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0x1f47f;
    this->f0x48_64 = 0x1f47f;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 112)));
    this->f0xa0_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 208)));
    this->f0x100_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 304)));
    this->f0x160_64 = 0xffffffff;
    this->f0x170_64 = 3;
    this->f0x190_64 = (uint64_t)this + 408;
    this->f0x188_64 = 16;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = (uint64_t)v2;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_32 = 0xffffffff;
    this->f0x2c8_64 = 0;
    this->f0x2d0_32 = 0;
    sub_140a3dbb0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 736)));
    this->f0x330_32 = v1;
    this->f0x334_64 = 0;
    this->f0x340_64 = 0;
    this->f0x349_8 = 0;
    this->vt = ((struct class_1463708a0_vtbl *)((void *)&g_1463708a0));
    v3 = v2;
    v4 = 0x6600;
    do {
        ((struct class_146370ba0 *)((struct class_146370ba0 *)v3))->ctor();
        v3->vt = ((struct class_146661690_vtbl *)((void *)&g_146661690));
        v3->f0xd8_64 = 0;
        v3->f0x104_32 = 0xfffcffff;
        *(uint128_t *)(((char *)((void *)v3)) + 240) = 0;
        v3->f0x100_8 = 0;
        v3->f0xe0_64 = 0xffffffffffff;
        v3->f0xe8_64 = 0xbf80000000000000;
        v3 = ((struct class_146661690 *)(((char *)((void *)v3)) + 272));
        v4 = v4 - 272;
    } while (v4 != 0);
    this->f0x6990_32 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 0x69a0)));
    this->f0x69c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x69b0) = 0;
    this->f0x69c8_32 = 0xffffffff;
    this->f0x69d0_64 = (uint64_t)&g_146204a50;
    this->f0x69f0_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x69f8) = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x6a00) = 0xffffffff;
    this->f0x6a08_16 = 257;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6a0c_64 = 0;
    }
    this->f0x6a20_32 = 0;
    this->f0x6a30_64 = 64;
    this->f0x69d0_64 = (uint64_t)&g_146370c50;
    this->f0x7640_32 = 0;
    this->f0x7650_64 = 0;
    this->f0x7658_8 = 0;
    v5 = 0;
    do {
        v2->f0x90_32 = (((uint32_t (*)(FD_ANYARGS))v2->vt->vf1__purecall)(v2)   << 30) + (uint32_t)v5;
        v2 = ((struct class_146661690 *)(((char *)((void *)v2)) + 272));
        v5 = v5 + 1;
    } while (v5 != 96);
    this->f0x3a4_8 = this->f0x3a4_8 | 2;
    this->f0x4b4_8 = this->f0x4b4_8 | 2;
    this->f0x5c4_8 = this->f0x5c4_8 | 2;
    this->f0x6d4_8 = this->f0x6d4_8 | 2;
    this->f0x7e4_8 = this->f0x7e4_8 | 2;
    this->f0x8f4_8 = this->f0x8f4_8 | 2;
    this->f0xa04_8 = this->f0xa04_8 | 2;
    this->f0xb14_8 = this->f0xb14_8 | 2;
    this->f0xc24_8 = this->f0xc24_8 | 2;
    this->f0xd34_8 = this->f0xd34_8 | 2;
    this->f0xe44_8 = this->f0xe44_8 | 2;
    this->f0xf54_8 = this->f0xf54_8 | 2;
    sub_140a4d440(this, 0xb2928677, 0.0, 0xffffffff, 0, 0);
    sub_140a4d440(this, 0xbd55ebda, 100.0f, 0xffffffff, 0, 0);
    sub_140a4d440(this, 0xa53eedb5, 1.0f, 0xffffffff, 0, 0);
    return this;
}
