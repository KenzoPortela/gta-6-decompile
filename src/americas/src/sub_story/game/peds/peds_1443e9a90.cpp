#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443e9a90.h"
#include "americas/src/sub_story/game/physics/physics_140653c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c0e0.h"

struct class_1465ff240 *sub_1443e9a90(void)
{
    struct class_1465ff240 *v1;

    v1 = (struct class_1465ff240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ff240 *)(v1))->ctor();
    }
    return v1;
}
