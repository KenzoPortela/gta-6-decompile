#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bb5b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

struct class_14633aaa8 *class_14633aaa8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
