#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143135530.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cdb30 *class_1463cdb30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
