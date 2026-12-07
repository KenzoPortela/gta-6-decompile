#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14432e830.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14591b8a0.h"

struct class_1465c4b50 *sub_14432e830(void)
{
    struct class_1465c4b50 *v1;

    v1 = (struct class_1465c4b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465c4b50 *)(v1))->ctor();
    }
    return v1;
}
