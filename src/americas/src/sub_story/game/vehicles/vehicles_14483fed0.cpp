#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fed0.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483e080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146681ba0 *class_146681ba0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146681ba0_vtbl *)((void *)&g_146681ba0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
