#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14316fa30.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"

struct class_14667a2e0 *sub_14316fa30(struct class_14667a2e0 *a1, uint32_t a2)
{
    ((struct class_14667a2e0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}
