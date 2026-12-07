#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425079c0.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f7eb0 *class_1461f7eb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
