#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a0ad50.h"

struct class_146719fb0 *sub_144ca1ee0(void)
{
    struct class_146719fb0 *v1;

    v1 = (struct class_146719fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146719fb0 *)(v1))->ctor();
    }
    return v1;
}
