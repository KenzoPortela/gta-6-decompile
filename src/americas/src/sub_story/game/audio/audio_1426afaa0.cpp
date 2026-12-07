#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426afaa0.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/audio/audio_140be8740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651fbb0 *class_14651fbb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
