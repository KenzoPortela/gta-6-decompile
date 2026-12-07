#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baf220.h"
#include "americas/src/sub_story/game/animation/animation_142baf1b0.h"
#include "americas/src/sub_story/game/animation/animation_142baf1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14633d920 *class_14633d920::deleting_dtor(uint32_t a2)
{
    ((struct class_14633d928 *)((struct class_14633d928 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
