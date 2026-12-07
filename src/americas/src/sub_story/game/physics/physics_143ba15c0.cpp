#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba15c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1c30.h"
#include "americas/src/sub_story/game/physics/physics_143ba15b0.h"
#include "americas/src/sub_story/game/scene/scene_143f3c6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465302c0 *class_1465302c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465608c0 *)((struct class_1465608c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
