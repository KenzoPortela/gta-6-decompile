#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae65e0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/peds/peds_144ae2620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d3210 *class_1466d3210::deleting_dtor(uint32_t a2)
{
    ((struct class_1466d3090 *)((struct class_1466d3090 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
