#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143319f20.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f0500 *class_1463f0500::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0500_vtbl *)((void *)&g_1463f0500));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
