#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0e580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146648020 *class_146648020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648020_vtbl *)((void *)&g_146648020));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
