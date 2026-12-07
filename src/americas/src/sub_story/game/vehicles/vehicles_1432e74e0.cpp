#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e74e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df050 *sub_1432e74e0(struct class_1463df050 *a1, uint32_t a2)
{
    ((struct class_1463df050 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 152);
    }
    return a1;
}
