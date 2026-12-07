#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142fcf150.h"
#include "americas/src/sub_story/game/system/system_141b4d850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4518 *class_1463b4518::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b4518_vtbl *)((void *)&g_1463b4518));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
