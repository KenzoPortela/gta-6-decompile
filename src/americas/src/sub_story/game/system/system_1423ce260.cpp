#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce260.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ce4c8 *class_1461ce4c8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
