#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141944c50.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1461bbf80 *sub_141944c50(void)
{
    struct class_1461bbf80 *v1;

    v1 = (struct class_1461bbf80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461bbf80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bbf80 *class_1461bbf80::ctor()
{
    struct class_1461bbf80 *self = this;
    self->f0x10_64 = 0;
    *(uint128_u *)self = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_32 = 0;
    self->vt = ((struct class_1461bbf80_vtbl *)((void *)&g_1461bbf80));
    self->f0x10_64 = (uint64_t)&g_1461af0a8;
    return self;
}
