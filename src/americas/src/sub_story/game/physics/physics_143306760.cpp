#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143306760.h"
#include "americas/src/sub_story/game/script/script_14154c890.h"
#include "americas/src/sub_story/game/network/network_1417b3640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5060 *class_1463f5060::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f5060_vtbl *)((void *)&g_1463f31a0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
