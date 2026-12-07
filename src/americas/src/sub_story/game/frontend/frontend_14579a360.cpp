#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a360.h"
#include "americas/src/sub_story/game/audio/audio_141070bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_146351b90 *class_146351b90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
