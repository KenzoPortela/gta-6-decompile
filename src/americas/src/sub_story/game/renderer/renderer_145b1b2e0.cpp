#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d520e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146670a30 *sub_145b1b2e0(void)
{
    struct class_146670a30 *v1;

    v1 = (struct class_146670a30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_146670a30 *)(v1))->ctor();
    }
    return v1;
}
