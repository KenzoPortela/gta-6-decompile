#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1433140a0.h"
#include "americas/src/sub_story/game/scene/scene_14132dab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1320 *class_1463f1320::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1320_vtbl *)((void *)&g_1463f1320));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
