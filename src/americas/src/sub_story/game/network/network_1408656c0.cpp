#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408656c0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146419a80 *class_146419a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
