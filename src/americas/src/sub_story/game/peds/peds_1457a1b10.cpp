#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/audio/audio_141cbbdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146648060 *class_146648060::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648060_vtbl *)((void *)&g_146648060));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
