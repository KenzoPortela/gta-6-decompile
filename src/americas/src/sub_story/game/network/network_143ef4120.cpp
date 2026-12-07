#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef4120.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144e48e30.h"

struct class_146560430 *class_146560430::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146560430_vtbl *)((void *)&g_146560430));
    sub_144e48e30(((struct class_14654fde0 *)(this)));
    ((struct class_14654fd20 *)((struct class_14654fd20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
