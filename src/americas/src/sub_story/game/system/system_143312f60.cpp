#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f13a0 *class_1463f13a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f13a0_vtbl *)((void *)&g_1463f13a0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
