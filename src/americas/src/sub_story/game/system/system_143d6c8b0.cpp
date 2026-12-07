#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d6c8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465463f0 *class_1465463f0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1465463f0_vtbl *)((void *)&g_1465463f0));
    this->f0x30_64 = 22;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
