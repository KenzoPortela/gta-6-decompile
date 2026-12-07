#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143313ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f14e0 *class_1463f14e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f14e0_vtbl *)((void *)&g_1463f14e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
