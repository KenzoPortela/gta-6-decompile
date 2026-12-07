#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143507510.h"
#include "americas/src/sub_story/game/streaming/streaming_141756590.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146418a38 *class_146418a38::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
