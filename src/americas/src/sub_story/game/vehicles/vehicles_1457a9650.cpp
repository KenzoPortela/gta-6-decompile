#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9650.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668cba0 *class_14668cba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14668cba0_vtbl *)((void *)&g_14668cba0));
    if (this->f0x7a_16 != 0) {
        v1 = this->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x6a_16 != 0) {
        v2 = this->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
