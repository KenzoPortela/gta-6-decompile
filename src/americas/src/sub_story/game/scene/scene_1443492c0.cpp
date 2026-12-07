#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443492c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9140 *class_1465e9140::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e9140_vtbl *)((void *)&g_1465eaa20));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
