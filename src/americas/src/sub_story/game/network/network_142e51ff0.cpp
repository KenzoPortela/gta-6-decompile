#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e51ff0.h"
#include "americas/src/sub_story/game/task/ai_14139f9a0.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466cc4f8 *class_1466cc4f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
