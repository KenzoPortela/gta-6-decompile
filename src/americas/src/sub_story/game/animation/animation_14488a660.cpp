#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14488a660.h"
#include "americas/src/sub_story/game/animation/animation_1418e00a0.h"
#include "americas/src/sub_story/game/physics/physics_14488a4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146688520 *class_146688520::deleting_dtor(uint32_t a2)
{
    sub_1418e00a0(((struct class_146687200 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
