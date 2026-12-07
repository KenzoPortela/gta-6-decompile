#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142992ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142992c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b5f70.h"

struct class_14630d7f0 *class_14630d7f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14630a8c0 *)((struct class_14630a8c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
