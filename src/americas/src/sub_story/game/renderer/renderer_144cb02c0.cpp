#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb02c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671eec0 *class_14671eec0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
