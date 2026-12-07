#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c9160.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/peds/peds_1448c90f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668ffa0 *class_14668ffa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668ffa0_vtbl *)((void *)&g_14668ff70));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
