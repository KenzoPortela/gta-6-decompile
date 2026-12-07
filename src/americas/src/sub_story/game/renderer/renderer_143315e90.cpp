#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143315e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f0a40 *class_1463f0a40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0a40_vtbl *)((void *)&g_1463f0a40));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
