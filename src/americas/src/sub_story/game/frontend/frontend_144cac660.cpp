#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144cac660.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a760.h"

struct class_14671a4c0 *sub_144cac660(void)
{
    struct class_14671a4c0 *v1;

    v1 = (struct class_14671a4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a4c0 *)(v1))->ctor();
    }
    return v1;
}
