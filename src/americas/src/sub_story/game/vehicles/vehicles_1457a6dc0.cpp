#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6dc0.h"
#include "americas/src/sub_story/game/physics/physics_1416aaf60.h"
#include "americas/src/sub_story/game/script/script_142ae9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145ec2300.h"

struct class_14632bad0 *class_14632bad0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14632bad0_vtbl *)((void *)&g_14632bad0));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_145ec2300(((void *)(this->f0x10_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
