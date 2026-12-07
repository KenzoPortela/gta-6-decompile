#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14435f270.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e2220 *class_1465e2220::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
