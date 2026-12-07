#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14579d5d0.h"
#include "americas/src/sub_story/game/peds/peds_141c8abb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457a3cf0.h"

struct class_146647d60 *class_146647d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
