#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142351940.h"
#include "americas/src/sub_story/game/frontend/frontend_142351b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc9d0 *class_1461bc9d0::deleting_dtor(uint32_t a2)
{
    sub_142351b80(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
