#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f9e0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6160.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a16d0 *sub_14588f9e0(void)
{
    struct class_1461a16d0 *v1;

    v1 = (struct class_1461a16d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(504, 8);
    if (v1 != NULL) {
        ((struct class_1461a16d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a16d0 *class_1461a16d0::ctor()
{
    struct class_1461a16d0 *self = this;
    uint32_t v1;

    ((struct class_146310470 *)((struct class_146310470 *)self))->ctor();
    self->vt = ((struct class_1461a16d0_vtbl *)((void *)&g_1461a16d0));
    self->f0x8_64 = (uint64_t)&g_1461a1a28;
    self->f0x10_64 = (uint64_t)&g_1461a1a38;
    self->f0x18_64 = (uint64_t)&g_1461a1a48;
    self->f0x20_64 = (uint64_t)&g_1461a1a58;
    self->f0x28_64 = (uint64_t)&g_1461a1a68;
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 460) = v256(0, 0, 0, 0);
    self->f0x1ec_32 = 2;
    self->f0x1f0_64 = 0x3f8000003f800000;
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}
