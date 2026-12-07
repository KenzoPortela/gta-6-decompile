#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143305160.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#include "americas/src/sub_story/game/peds/peds_141717170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1c90 *class_1463f1c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
