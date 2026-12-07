#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eee40.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ccb30 *class_1463ccb30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
