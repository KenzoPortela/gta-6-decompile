#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143048ca0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c1bad0.h"

struct class_1463c0030 *class_1463c0030::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
