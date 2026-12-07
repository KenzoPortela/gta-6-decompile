#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312bd0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f0380 *class_1463f0380::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
