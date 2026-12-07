#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98190.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463792f0 *class_1463792f0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1463792f0_vtbl *)((void *)&g_1463792f0));
    this->f0x30_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
