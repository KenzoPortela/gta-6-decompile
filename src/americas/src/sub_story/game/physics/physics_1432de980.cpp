#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432de980.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e1860 *sub_1432de980(void)
{
    struct class_1463e1860 *v1;

    v1 = (struct class_1463e1860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463e1860 *)(v1))->ctor();
    }
    return v1;
}
