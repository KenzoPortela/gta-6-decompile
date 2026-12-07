#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428a0420.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fa8d0 *class_1462fa8d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
