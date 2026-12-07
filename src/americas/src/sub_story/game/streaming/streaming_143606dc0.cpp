#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143606dc0.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"
#include "americas/src/sub_story/game/animation/animation_14367b9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485600 *class_146485600::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
