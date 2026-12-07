#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b92c80.h"
#include "americas/src/sub_story/game/scene/scene_141da62a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666aa90 *sub_145b92c80(void)
{
    struct class_14666aa90 *v1;

    v1 = (struct class_14666aa90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14666aa90 *)(v1))->ctor();
    }
    return v1;
}
