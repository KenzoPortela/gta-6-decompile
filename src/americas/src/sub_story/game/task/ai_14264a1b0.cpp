#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14264a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145baf5e0.h"

struct class_146205370 *class_146205370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
