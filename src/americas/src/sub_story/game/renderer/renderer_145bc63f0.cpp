#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc63f0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

struct class_14619eba0 *sub_145bc63f0(void)
{
    struct class_14619eba0 *v1;

    v1 = (struct class_14619eba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(768, 8);
    if (v1 != NULL) {
        ((struct class_14619eba0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619eba0 *class_14619eba0::ctor()
{
    struct class_14619eba0 *self = this;
    uint32_t v1;

    ((struct class_14619e340 *)((struct class_14619e340 *)self))->ctor();
    self->vt = ((struct class_14619eba0_vtbl *)((void *)&g_14619eba0));
    self->f0x8_64 = (uint64_t)&g_14619ef28;
    self->f0x10_64 = (uint64_t)&g_14619ef38;
    self->f0x18_64 = (uint64_t)&g_14619ef48;
    self->f0x20_64 = (uint64_t)&g_14619ef58;
    self->f0x28_64 = (uint64_t)&g_14619ef68;
    self->f0x288_32 = 0;
    self->f0x290_64 = 0;
    self->f0x280_64 = (uint64_t)&g_146317120;
    self->f0x2a0_32 = 0;
    self->f0x2a8_64 = 0;
    self->f0x298_64 = (uint64_t)&g_146317120;
    self->f0x2b8_32 = 0;
    self->f0x2c0_64 = 0;
    self->f0x2b0_64 = (uint64_t)&g_146317120;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x2d8_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 736) = 0x7f7fffff333fc632;
    *(uint64_u *)(((char *)((void *)self)) + 744) = 0x100000001;
    self->f0x2f5_64 = 0;
    self->f0x2f0_64 = 0;
    self->f0x2fd_16 = 257;
    self->f0x2ff_8 = 1;
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}

struct class_14619e340 *class_14619e340::ctor()
{
    struct class_14619e340 *self = this;
    uint32_t v1;

    ((struct class_146310470 *)((struct class_146310470 *)self))->ctor();
    self->vt = ((struct class_14619e340_vtbl *)((void *)&g_14619e340));
    self->f0x8_64 = (uint64_t)&g_14619e6c8;
    self->f0x10_64 = (uint64_t)&g_14619e6d8;
    self->f0x18_64 = (uint64_t)&g_14619e6e8;
    self->f0x20_64 = (uint64_t)&g_14619e6f8;
    self->f0x28_64 = (uint64_t)&g_14619e708;
    sub_14573bc70(((char *)((void *)self)) + 448);
    self->f0x1d0_32 = 0;
    self->f0x1d8_64 = 0;
    self->f0x1c8_64 = (uint64_t)&g_146317120;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    self->f0x220_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 548) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 556) = 0x4080000040800000;
    self->f0x234_16 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 568) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 576) = 0;
    self->f0x248_64 = 0x3f80000042390000;
    self->f0x250_8 = 0;
    self->f0x252_32 = 0;
    self->f0x278_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 600) = v256(0, 0, 0, 0);
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}
