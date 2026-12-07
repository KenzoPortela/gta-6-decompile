#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2c3b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd550.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350310.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f21a0.h"

struct class_1461b35c0 *sub_145b2c3b0(void)
{
    struct class_1461b35c0 *v1;

    v1 = (struct class_1461b35c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(544, 8);
    if (v1 != NULL) {
        ((struct class_1461b35c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b35c0 *class_1461b35c0::ctor()
{
    struct class_1461b35c0 *self = this;
    ((struct class_1461b34d0 *)((struct class_1461b34d0 *)self))->ctor();
    self->vt = ((struct class_1461b35c0_vtbl *)((void *)&g_1461b35c0));
    self->f0x8_64 = (uint64_t)&g_1461b3658;
    self->f0x10_64 = (uint64_t)&g_1461b3668;
    self->f0x18_64 = (uint64_t)&g_1461b3678;
    self->f0x20_64 = (uint64_t)&g_1461b3688;
    self->f0x28_64 = (uint64_t)&g_1461b3698;
    ((struct class_146310470 *)((struct class_146310470 *)&self->f0x40_64))->ctor();
    self->f0x40_64 = (uint64_t)&g_14631a9a0;
    self->f0x48_64 = (uint64_t)&g_1461a7608;
    self->f0x50_64 = (uint64_t)&g_1461a7618;
    self->f0x58_64 = (uint64_t)&g_1461a7628;
    self->f0x60_64 = (uint64_t)&g_1461a7638;
    self->f0x68_64 = (uint64_t)&g_1461a7648;
    self->f0x218_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 512) = 0;
    self->f0x210_32 = 0;
    return self;
}
