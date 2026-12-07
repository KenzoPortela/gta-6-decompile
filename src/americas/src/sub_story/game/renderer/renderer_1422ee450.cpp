#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ee450.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1461b1420 *sub_1422ee450(void)
{
    struct class_1461b1420 *v1;

    v1 = (struct class_1461b1420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461b1420 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422ee480(uint64_t a1, struct class_1461b1420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b1420 *)(a2))->ctor(); return;
}

struct class_1461b1420 *class_1461b1420::ctor()
{
    struct class_1461b1420 *self = this;
    self->f0x10_64 = 0;
    *(uint128_u *)self = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_32 = 0;
    self->vt = ((struct class_1461b1420_vtbl *)((void *)&g_1461b1420));
    self->f0x10_64 = (uint64_t)&g_1461af0a8;
    return self;
}
