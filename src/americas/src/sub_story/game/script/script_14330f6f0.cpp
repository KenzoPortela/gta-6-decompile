#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14330f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f0600 *class_1463f0600::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0600_vtbl *)((void *)&g_1463f0600));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
