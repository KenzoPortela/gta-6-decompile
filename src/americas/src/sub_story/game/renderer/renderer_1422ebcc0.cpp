#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebcc0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae530 *class_1461ae530::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b1a00 *)((struct class_1461b1a00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
