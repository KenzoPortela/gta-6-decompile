#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c63f40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146538870 *class_146538870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
