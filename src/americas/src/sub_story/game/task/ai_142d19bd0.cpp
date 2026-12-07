#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19bd0.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_143a94d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465283b0 *class_1465283b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
