#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ca1db0.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146719fe0 *class_146719fe0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671a138 *)((struct class_14671a138 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
