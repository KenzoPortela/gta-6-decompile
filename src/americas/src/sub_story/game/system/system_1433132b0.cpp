#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433132b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1360 *class_1463f1360::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1360_vtbl *)((void *)&g_1463f1360));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
