#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446007a0.h"
#include "americas/src/sub_story/game/network/network_141bfe860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a0ab90.h"

struct class_146647560 *sub_1446007a0(void)
{
    struct class_146647560 *v1;

    v1 = (struct class_146647560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146647560 *)(v1))->ctor();
    }
    return v1;
}
