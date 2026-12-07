#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1432427e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"
#include "americas/src/sub_story/game/task/ai_143242810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463dbfa8 *class_1463dbfa8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
