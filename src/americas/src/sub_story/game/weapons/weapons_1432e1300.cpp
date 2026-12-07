#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1300.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18cd0.h"

struct class_1463e0ca0 *sub_1432e1300(void)
{
    struct class_1463e0ca0 *v1;

    v1 = (struct class_1463e0ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_1463e0ca0 *)(v1))->ctor();
    }
    return v1;
}
