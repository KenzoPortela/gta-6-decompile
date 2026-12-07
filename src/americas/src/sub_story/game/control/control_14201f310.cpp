#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14201f310.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146401700 *class_146401700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146401700_vtbl *)((void *)&g_146401700));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
