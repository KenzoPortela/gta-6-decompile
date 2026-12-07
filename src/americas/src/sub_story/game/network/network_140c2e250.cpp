#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2e250.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_140c2e280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465104b0 *class_1465104b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
