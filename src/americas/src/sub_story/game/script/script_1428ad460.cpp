#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428ad460.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/script/script_1428ad3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fa930 *class_1462fa930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
