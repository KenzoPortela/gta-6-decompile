#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142221060.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

struct class_14618dfd0 *class_14618dfd0::deleting_dtor(uint32_t a2)
{
    struct class_14618dfd0 *self = this;
    uint64_t v1;

    self->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_14618dfd0));
    v1 = self->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x40_64 = 0;
    self->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_1461d17f0));
    sub_1458f4f90(self);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 80);
    }
    return self;
}
