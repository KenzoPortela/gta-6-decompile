#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143605fa0.h"
#include "americas/src/sub_story/game/stats/stats_141cc64d0.h"
#include "americas/src/sub_story/game/animation/animation_14367e100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485380 *class_146485380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
