#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14579da20.h"
#include "americas/src/sub_story/game/network/network_141d62640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1457a35a0.h"

struct class_1466476d0 *class_1466476d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
