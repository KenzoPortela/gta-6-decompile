#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a42b0.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/peds/peds_1424a3ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f5cb0 *class_1461f5cb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
