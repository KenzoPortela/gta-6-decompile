#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142318c40.h"
#include "americas/src/sub_story/game/audio/audio_14225b760.h"
#include "americas/src/sub_story/game/network/network_142318c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461adca0 *class_1461adca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
