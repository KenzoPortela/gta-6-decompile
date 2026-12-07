#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144938ce0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2700 *class_1466a2700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a2700_vtbl *)((void *)&g_1466a2700));
    this->f0x8_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
