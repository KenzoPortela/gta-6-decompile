#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ab30.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3350.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c33c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463d8600 *class_1463d8600::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d77f0 *)((struct class_1463d77f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
