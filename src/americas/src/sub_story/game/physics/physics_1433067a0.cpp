#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433067a0.h"
#include "americas/src/sub_story/game/script/script_14154c890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f31a0 *class_1463f31a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f31a0_vtbl *)((void *)&g_1463f31a0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
