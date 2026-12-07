#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbb5a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51250.h"

struct class_146351ce0 *class_146351ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
