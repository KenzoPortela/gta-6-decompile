#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423574d0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1461bb2e0 *sub_1423574d0(void)
{
    struct class_1461bb2e0 *v1;

    v1 = (struct class_1461bb2e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461bb2e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142357500(uint64_t a1, struct class_1461bb2e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bb2e0 *)(a2))->ctor(); return;
}

struct class_1461bb2e0 *class_1461bb2e0::ctor()
{
    struct class_1461bb2e0 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461bb2e0_vtbl *)((void *)&g_1461bb2e0));
    self->f0x10_64 = (uint64_t)&g_1461bb338;
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 60) = v256(0, 0, 0, 0);
    return self;
}
