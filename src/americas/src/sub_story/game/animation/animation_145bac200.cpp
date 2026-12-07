#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bac200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/control/control_142385530.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"
#include "americas/src/sub_story/game/scene/scene_145bdcbc0.h"

struct class_1461bc850 *class_1461bc850::ctor()
{
    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = ((struct class_1461bc850_vtbl *)((void *)&g_1461bc850));
    ((struct class_1461c5770 *)((struct class_1461c5770 *)((uint64_t)this + 128)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 2744) = 0;
    return this;
}

struct class_1461c5770 *class_1461c5770::ctor()
{
    this->vt = ((struct class_1461c5770_vtbl *)((void *)&g_1461c5770));
    this->f0x8_64 = (uint64_t)&g_1461c5788;
    this->f0x10_64 = (uint64_t)&g_1461c57a0;
    this->f0x18_64 = (uint64_t)&g_1461c57c0;
    this->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x28_64 = (uint64_t)&g_1461a4e70;
    ((struct class_14659e650 *)(*(uint64_u *)&g_14687c900))->sub_145bac430();
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 316) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 532) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 748) = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 784)))->ctor();
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 1096)))->ctor();
    ((struct class_1461c5810 *)((struct class_1461c5810 *)((uint64_t)this + 1400)))->ctor(((char *)((void *)this)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 2104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1944) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2072) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2124) = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 2160)))->ctor();
    this->f0x9b8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2464) = 0;
    this->f0x9b0_32 = 0;
    this->f0x9e8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2504) = v256(0, 0, 0, 0);
    this->f0xa07_8 = 1;
    this->f0xa0a_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2576) = v256(0, 0, 0, 0);
    this->f0xa30_64 = 0;
    return this;
}

void class_14659e650::sub_145bac430()
{
    if (*(int32_u *)&g_147528448 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147528448);
        if (*(uint32_u *)&g_147528448 == -1) {
            this->sub_145aa0f50();
            sub_1455db934(&g_147528448); return;
        }
    }
    return;
}

struct class_1461c5810 *class_1461c5810::ctor(void *a2)
{
    ((struct class_146625810 *)((struct class_146625810 *)this))->ctor();
    this->vt = ((struct class_1461c5810_vtbl *)((void *)&g_1461c5810));
    this->f0x8_64 = (uint64_t)&g_1461c5840;
    this->f0x10_64 = (uint64_t)&g_1461c5260;
    this->f0x18_64 = (uint64_t)&g_1461c5270;
    this->f0x20_64 = (uint64_t)&g_1461c5290;
    this->f0x138_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 508) = v256(0, 0, 0, 0);
    return this;
}
