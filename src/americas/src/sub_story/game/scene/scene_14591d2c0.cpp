#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591d2c0.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/scene/scene_14184ee80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146521430 *class_146521430::deleting_dtor_3(uint32_t a2)
{
    this->vt = ((struct class_146521430_vtbl *)((void *)&g_146521430));
    this->f0x124_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48, &g_146521430);
    }
    return this;
}
