#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145912980.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146311fe0 *sub_145912980(void)
{
    struct class_146311fe0 *v1;

    v1 = (struct class_146311fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1248, 8);
    if (v1 != NULL) {
        ((struct class_146311fe0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146311fe0 *class_146311fe0::ctor()
{
    ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->ctor();
    this->vt = ((struct class_146311fe0_vtbl *)((void *)&g_146311fe0));
    this->f0x8_64 = (uint64_t)&g_1463123e8;
    this->f0x10_64 = (uint64_t)&g_1463123f8;
    this->f0x18_64 = (uint64_t)&g_146312408;
    this->f0x20_64 = (uint64_t)&g_146312418;
    this->f0x28_64 = (uint64_t)&g_146312428;
    this->f0x4d1_8 = 0;
    this->f0x4d8_8 = 0;
    sub_14066a740(((struct class_146311690 *)(this)));
    return this;
}

struct class_146311bd0 *class_146311bd0::ctor()
{
    struct class_146311bd0 *self = this;
    ((struct class_146310470 *)((struct class_146310470 *)self))->ctor();
    self->vt = ((struct class_146311bd0_vtbl *)((void *)&g_146311bd0));
    self->f0x8_64 = (uint64_t)&g_14619e6c8;
    self->f0x10_64 = (uint64_t)&g_14619e6d8;
    self->f0x18_64 = (uint64_t)&g_14619e6e8;
    self->f0x20_64 = (uint64_t)&g_14619e6f8;
    self->f0x28_64 = (uint64_t)&g_14619e708;
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 640) = v256(0, 0, 0, 0);
    self->f0x2a0_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x298_64))->ctor();
    self->f0x298_64 = (uint64_t)&g_14658ff50;
    *(v256_u *)(((char *)((void *)self)) + 680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 744) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 872) = v256(0, 0, 0, 0);
    self->f0x388_32 = 0x6751cd87;
    *(uint128_u *)(((char *)((void *)self)) + 908) = 0;
    self->f0x399_64 = 0;
    self->f0x3a4_64 = 0xdaebf51bffffffff;
    self->f0x3ac_8 = 0;
    self->f0x3b0_64 = *(uint64_u *)&g_147bc7380;
    sub_1407cc710(((char *)((void *)self)) + 952);
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0, 0, 0, 0);
    self->f0x3d0_64 = (uint64_t)&g_146317120;
    *(v256_u *)(((char *)((void *)self)) + 1160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1000) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1064) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1180) = v256(0, 0, 0, 0);
    self->f0x4c0_64 = 0;
    self->f0x4c7_32 = 0;
    return self;
}
