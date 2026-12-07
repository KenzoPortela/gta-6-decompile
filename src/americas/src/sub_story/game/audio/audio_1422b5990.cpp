#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5990.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a3e80 *class_1461a3e80::deleting_dtor(uint32_t a2)
{
    sub_1422a6710(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
