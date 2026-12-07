#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c2ed0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae530 *sub_1413c2ed0(void)
{
    struct class_1461ae530 *v1;

    v1 = (struct class_1461ae530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ae530 *)(v1))->ctor();
    }
    return v1;
}
