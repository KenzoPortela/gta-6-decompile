#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142385c20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1461cc900 *sub_142385c20(void)
{
    struct class_1461cc900 *v1;

    v1 = (struct class_1461cc900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461cc900 *)(v1))->ctor();
    }
    return v1;
}

void sub_142385c50(uint64_t a1, struct class_1461cc900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461cc900 *)(a2))->ctor(); return;
}

struct class_1461cc900 *class_1461cc900::ctor()
{
    struct class_1461cc900 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461cc900_vtbl *)((void *)&g_1461cc900));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = 0;
    return self;
}
